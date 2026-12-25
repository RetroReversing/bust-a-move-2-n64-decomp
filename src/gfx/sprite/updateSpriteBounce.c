#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline s16 neg(s16 v) { return ~v + 1; }

typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[8]; s16 unk34; char pad36[0xA]; s16 unk40, unk42; } Obj;
void advanceSpriteAnim(Obj *);
Obj *allocSpriteActorMoving(void *, s16);
void setSpriteAnimFrame(Obj *, s32, void *);
void linkObjects(s32, Obj *);
s32 nextRandom(void);

/* Moves a bouncing sprite by its speed, reverses it at the left and right edges, and on a random roll spawns a child object that is linked into the list. */
void updateSpriteBounce(Obj *obj, s32 list) {
    Pos p;
    Obj *child;

    advanceSpriteAnim(obj);
    switch (obj->unk42) {
    case 0:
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
    case 1:
        if (obj->unk34 == 0) {
            set(&p, obj->pos.x, obj->pos.y);
            if ((nextRandom() & 3) == 0 && p.x >= -0xFF && p.x < 0) {
                obj->unk42 = 1;
                setSpriteAnimFrame(obj, 0x10, 0);
                child = allocSpriteActorMoving(obj->unk1C, obj->unk40);
                set(&child->pos, p.x, p.y);
                linkObjects(list, child);
            } else {
                obj->unk42 = 0;
                setSpriteAnimFrame(obj, 0xF, 0);
            }
        }
        break;
    }
}
