#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } XY;
typedef union { s32 w; struct { s16 hi; u16 lo; } h; } Fixed;
typedef struct {
    u8 pad0[0x28];
    XY pos;
    u8 pad2C[8];
    s16 timeLeft;
    u8 pad36[0xA];
    Fixed subPos;
    s32 vel;
} Obj;

void advanceSpriteAnim(Obj *);
void releaseObject(Obj *);

static inline void setXY(XY *v, s16 x, s16 y) { v->x = x; v->y = y; }

/* Moves a sliding sprite by its fixed-point velocity, reverses and damps the velocity at the side limits, and releases the object once its timer runs out. */
void updateSlidingSprite(Obj *obj) {
    XY newPos;
    s32 negVel;

    advanceSpriteAnim(obj);
    obj->subPos.w += obj->vel;
    setXY(&obj->pos, obj->pos.x + (obj->subPos.w >> 16), obj->pos.y + 0);
    obj->subPos.w = obj->subPos.h.lo;
    setXY(&newPos, obj->pos.x, obj->pos.y);
    if (newPos.x < -0x118) {
        negVel = ~obj->vel + 1;
        newPos.x = -0x1B8 - newPos.x;
        obj->vel = negVel;
    }
    if (newPos.x > 0x18) {
        negVel = ~obj->vel + 1;
        newPos.x = 0xB8 - newPos.x;
        obj->vel = negVel;
    }
    if (obj->vel != 0) {
        if (obj->vel < 0) {
            obj->vel += 0x1000;
        } else {
            obj->vel -= 0x1000;
        }
    }
    if (obj->timeLeft == 0) {
        releaseObject(obj);
    }
}
