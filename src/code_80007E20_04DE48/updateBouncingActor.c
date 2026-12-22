#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline s32 neg(s32 v) { return ~v + 1; }

typedef struct { s32 x, y; } Vec;
typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[0x14]; Vec unk40; Vec unk48; } Obj;
void advanceSpriteAnim(Obj *);
static inline void setv(Vec *p, s32 x, s32 y) { p->x = x; p->y = y; }
/* Advances a bouncing actor by its 16.16 velocity and reflects it off the screen edges, flipping its sprite when it turns around on x. */
void updateBouncingActor(Obj *actor) {
    Pos p;

    advanceSpriteAnim(actor);
    setv(&actor->unk40, actor->unk40.x + actor->unk48.x, actor->unk40.y + actor->unk48.y);
    set(&actor->pos, actor->pos.x + (actor->unk40.x >> 16), actor->pos.y + (actor->unk40.y >> 16));
    actor->unk40.x &= 0xFFFF;
    actor->unk40.y &= 0xFFFF;
    set(&p, actor->pos.x, actor->pos.y);
    if (p.x < -0x148) {
        s32 delta = actor->unk48.x;
        p.x = -0x290 - p.x;
        actor->unk48.x = neg(delta);
        actor->unk18->unk4 = 0x800000;
    } else if (p.x >= 0x49) {
        s32 delta = actor->unk48.x;
        p.x = 0x90 - p.x;
        actor->unk48.x = neg(delta);
        actor->unk18->unk4 = 0;
    }
    if (p.y < -0xE0) {
        s32 delta = actor->unk48.y;
        p.y = -0x1C0 - p.y;
        actor->unk48.y = neg(delta);
    } else if (p.y >= -0x17) {
        s32 delta = actor->unk48.y;
        p.y = -0x30 - p.y;
        actor->unk48.y = neg(delta);
    }
    set(&actor->pos, p.x, p.y);
}
