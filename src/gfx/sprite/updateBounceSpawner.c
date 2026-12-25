#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline s16 neg(s16 v) { return ~v + 1; }

typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[8]; s16 unk34; char pad36[0xA]; s16 unk40, unk42; } Obj;
void advanceSpriteAnim(Obj *);
Obj *createBounceSprite(void *, s16);
void setSpriteAnimFrame(Obj *, s32, void *);
void linkObjects(s32, Obj *);
s32 nextRandom(void);
extern u8 D_80080A40[];

/* Moves a bouncing sprite, reverses it at the screen edges, and when its spawn flag is set spawns a child object into the list; then rolls for the next animation frame. */
void updateBounceSpawner(Obj *obj, s32 list) {
    Pos p;
    Obj *child;

    advanceSpriteAnim(obj);
    set(&obj->pos, obj->pos.x + (obj->unk40), obj->pos.y + (0));
    set(&p, obj->pos.x, obj->pos.y);
    if (p.x < -0x148) {
        s16 speed = obj->unk40;
        p.x = -0x290 - p.x;
        obj->unk40 = neg(speed);
        obj->unk18->unk4 = 0x800000;
    } else if (p.x >= 0x49) {
        s16 speed = obj->unk40;
        p.x = 0x90 - p.x;
        obj->unk40 = neg(speed);
        obj->unk18->unk4 = 0;
    }
    set(&obj->pos, p.x, p.y);
    if (obj->unk34 == 0) {
        if (obj->unk42 == 1) {
            child = createBounceSprite(obj->unk1C, obj->unk40);
            set(&child->pos, p.x, p.y);
            setSpriteAnimFrame(child, 7, D_80080A40);
            linkObjects(list, child);
        }
        if ((nextRandom() & 0xF) == 0 && p.x >= -0xFF && p.x < 0) {
            obj->unk42 = 1;
            setSpriteAnimFrame(obj, 6, 0);
        } else {
            obj->unk42 = 0;
            setSpriteAnimFrame(obj, 5, 0);
        }
    }
}
