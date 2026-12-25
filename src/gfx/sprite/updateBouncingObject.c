#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } ScreenPos;
typedef union { s32 raw; struct { s16 whole; u16 frac; } parts; } Fixed16;
typedef struct {
    u8 pad[0x28];
    ScreenPos pos;
    u8 pad2[0x18];
    Fixed16 x, y;
    s32 dx, dy;
} BouncingObj;
void advanceSpriteAnim(void *);
static inline void setScreenPos(ScreenPos *v, s16 x, s16 y) { v->x = x; v->y = y; }
static inline s32 negate(s32 v) { return ~v + 1; }

/* Moves an object by its fixed-point velocity and reverses an axis when it leaves the play area. */
void updateBouncingObject(BouncingObj *obj) {
    advanceSpriteAnim(obj);
    obj->x.raw += obj->dx;
    obj->y.raw += obj->dy;
    if ((obj->x.raw >> 16) < -0xA0 || (obj->x.raw >> 16) > 0x90) obj->dx = negate(obj->dx);
    if ((obj->y.raw >> 16) < -0x78 || (obj->y.raw >> 16) > 0x68) obj->dy = negate(obj->dy);
    setScreenPos(&obj->pos, obj->x.raw >> 16, obj->y.raw >> 16);
}
