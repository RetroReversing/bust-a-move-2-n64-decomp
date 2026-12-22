#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline s32 neg(s32 v) { return ~v + 1; }

typedef struct { s32 x, y; } Vec;
typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *linkedSprite; void *unk1C; char pad20[8]; Pos pos; char pad2C[0x14]; Vec fixedPos; Vec vel; } Obj;
void advanceSpriteAnim(Obj *);
static inline void setv(Vec *p, s32 x, s32 y) { p->x = x; p->y = y; }

/* Moves a sprite by its fixed-point velocity and bounces it off the left/right and top/bottom walls. */
void updateBounceSprite(Obj *obj) {
    Pos p;

    advanceSpriteAnim(obj);
    setv(&obj->fixedPos, obj->fixedPos.x + obj->vel.x, obj->fixedPos.y + obj->vel.y);
    set(&obj->pos, obj->pos.x + (obj->fixedPos.x >> 16), obj->pos.y + (obj->fixedPos.y >> 16));
    obj->fixedPos.x &= 0xFFFF;
    obj->fixedPos.y &= 0xFFFF;
    set(&p, obj->pos.x, obj->pos.y);
    if (p.x < -0x148) {
        s32 d = obj->vel.x;
        p.x = -0x290 - p.x;
        obj->vel.x = neg(d);
    } else if (p.x >= 0x49) {
        s32 d = obj->vel.x;
        p.x = 0x90 - p.x;
        obj->vel.x = neg(d);
    }
    if (p.y < -0xE0) {
        s32 d = obj->vel.y;
        p.y = -0x1C0 - p.y;
        obj->vel.y = neg(d);
    } else if (p.y >= -0x17) {
        s32 d = obj->vel.y;
        p.y = -0x30 - p.y;
        obj->vel.y = neg(d);
    }
    set(&obj->pos, p.x, p.y);
}
