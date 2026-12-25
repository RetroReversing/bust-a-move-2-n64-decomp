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

s32 setSpriteAnimFrame();
s32 initObjectBase();
extern s16 ballRestAnimFrame;
extern char D_8007FC54[];
extern char D_8007FC6C[];

/* Initialises a ball object at (x, y), sets its table and size, and starts the rest animation frame. */ void initBallObject(void *ball, s32 x, s32 y) {
    initObjectBase(ball, D_8007FC54, x, y);
    M2C_FIELD(ball, s32 **, 0) = D_8007FC6C;
    M2C_FIELD(ball, s16 *, 0x60) = 9;
    M2C_FIELD(ball, s32 *, 0x68) = 0x100;
    setSpriteAnimFrame(ball, ballRestAnimFrame, 0);
}

