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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void drawSpriteObject(void *, s32, s32);
M2C_UNK func_80003D94();                 /* extern */

void func_80046558(void *arg0, void *arg1) {
    s32 i;
    s32 val;
    s32 idx;

    val = ((s32 *)((s8 *)arg1 + 0x1C))[M2C_FIELD(arg1, s32 *, 0x2C)];
    idx = M2C_FIELD(arg1, s32 *, 0x2C);
    func_80003D94(M2C_FIELD(arg0, s32 *, 0x30));
    func_80003D94(M2C_FIELD(arg0, s32 *, 0x34), arg1);
    for (i = 0; i < 2; i++) {
        drawSpriteObject(((void **)((s8 *)arg0 + 0x38))[i], val, idx);
    }
}

