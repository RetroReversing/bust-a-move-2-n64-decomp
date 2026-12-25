#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK drawSpritePair();                            /* extern */
M2C_UNK wrapAnimCounters(s32, s32, s32);               /* extern */

/* Draws the object's sprite pair, then wraps its animation counters for the current frame. */ /* Wraps the animation counters for the current frame, then draws the sprite pair. */ void drawStreamObject(void *obj, void *ctx) {
    s32 idx;

    drawSpritePair();
    idx = M2C_FIELD(ctx, s32 *, 0x2C);
    wrapAnimCounters(M2C_FIELD(obj, s32 *, 0x44), M2C_FIELD(((idx * 4) + ctx), s32 *, 0x1C), idx);
}

