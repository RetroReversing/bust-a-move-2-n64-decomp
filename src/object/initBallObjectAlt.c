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

s32 initObjectBase();
extern char D_8007FCB4[];
extern char D_8007FCCC[];

/* Initialises a ball object at (x, y) using the alternate sprite table, then calls its vtable slot 0x24 with frame 0. */ void initBallObjectAlt(void *ball, s32 x, s32 y) {
    initObjectBase(ball, D_8007FCB4, x, y);
    M2C_FIELD(ball, s32 **, 0) = D_8007FCCC;
    M2C_FIELD(ball, s16 *, 0x60) = 9;
    M2C_FIELD(ball, s32 *, 0x68) = 0x100;
    M2C_FIELD(M2C_FIELD(ball, s32 **, 0), s32 (**)(void *, s32), 0x24)(ball, 0);
}

