#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x20]; s16 x, y; } Spr;
typedef struct { char pad0[0x18]; Spr *linkedSprite; char pad1C[0xC]; s16 x, y, sx, sy; char pad30[0x10]; s32 fallDrift; s16 waitTimer; } Obj;
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
void advanceSpriteAnim(Obj *);
static inline void GetPos(Obj *o, s32 *x, s32 *y) { *x = o->x; *y = o->y; }

/* Runs a falling sprite: after its wait timer runs out it wobbles sideways for 30 frames, then falls,
   drifting with accelerating sideways speed, shrinking, and moving its linked sprite too. */
void updateFallingSprite(Obj *obj) {
    s32 x, y;
    s32 v;

    advanceSpriteAnim(obj);
    if (--obj->waitTimer < 0 && obj->waitTimer >= -0x1D) {
        if (obj->waitTimer & 1) {
            MOVE(obj, -2, 0);
        } else {
            MOVE(obj, 2, 0);
        }
    } else if (obj->waitTimer < -0x1E) {
        GetPos(obj, &x, &y);
        v = -x;
        obj->fallDrift += (s16) v << 8;
        MOVE(obj, obj->fallDrift >> 16, -1);
        obj->fallDrift &= 0xFFFF;
        obj->sx -= 8;
        obj->sy -= 8;
        MOVE(obj->linkedSprite, -8, -8);
    }
}
