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

s32 allocGameMemory(M2C_UNK);                         /* extern */
M2C_UNK initSpriteObjectFields(s32, s32, s16, s16, s32);     /* extern */

/* Allocates a 0x40-byte SpriteObject, initialises it at the given position and frame, and returns it. */ s32 allocPositionedSprite(s32 drawParam, s16 x, s16 y, s16 frame) {
    s32 obj;

    obj = allocGameMemory(0x40);
    initSpriteObjectFields(obj, drawParam, x, y, (s32) frame);
    return obj;
}

