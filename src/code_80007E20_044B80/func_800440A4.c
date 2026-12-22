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
extern s16 D_8007FD00;
extern char D_8007FD14[];
extern char D_8007FD2C[];

/* Initialises a ball piece: base object setup, ball vtable, type 0xE, flag 0x100, and its default animation frame. */ void func_800440A4(void *ball, s32 param, s32 extraParam) {
    initObjectBase(ball, D_8007FD14, param, extraParam);
    M2C_FIELD(ball, s32 **, 0) = D_8007FD2C;
    M2C_FIELD(ball, s16 *, 0x60) = 0xE;
    M2C_FIELD(ball, s32 *, 0x68) = 0x100;
    setSpriteAnimFrame(ball, D_8007FD00, 0);
}

