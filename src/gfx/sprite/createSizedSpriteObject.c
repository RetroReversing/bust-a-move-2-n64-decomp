#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setupSpriteObject(void *, s16, s16, s16, s32);
typedef struct { u16 x, y; } V;
extern V D_8007DF90[];
extern u8 D_8007DFC4[];
typedef struct { u8 p[8]; u16 w, h; u8 q[4]; u16 x, y; u8 r[4]; u16 cx, cy; } S;
typedef struct { void *vt; S s; } O;

/* Sets up a 32x48 sprite object at a table position, with its vtable and centre point. */
void createSizedSpriteObject(O *sprite, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s16 index) {
    S *rect;

    setupSpriteObject(sprite, arg1, arg2, arg3, arg4);
    sprite->vt = D_8007DFC4;
    rect = &sprite->s;
    rect->w = 0x20; rect->h = 0x30; rect->cx = rect->w >> 1; rect->cy = rect->h >> 1;
    rect->x = D_8007DF90[index].x; rect->y = D_8007DF90[index].y;
}

