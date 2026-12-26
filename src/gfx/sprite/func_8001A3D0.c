#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to createBallObject (matched), with its names changed by decompdecomp */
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

s32 allocSpriteSlot();                                /* extern */
M2C_UNK initSpriteObjectAndSpriteKind7(s32, s32, M2C_UNK);           /* extern */

/* Allocates a sprite slot for a ball and initializes it at the given position via initSpriteObjectAndSpriteKind7. */ /* Allocates a sprite slot for a ball and initializes the ball at the given position. */ s32 func_8001A3D0(s32 x, M2C_UNK y) {
    s32 ball;

    ball = allocSpriteSlot();
    initSpriteObjectAndSpriteKind7(ball, x, y);
    return ball;
}

