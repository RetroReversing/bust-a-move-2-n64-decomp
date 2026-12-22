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

s32 allocSpriteDrawInfo(M2C_UNK);                         /* extern */
extern M2C_UNK D_800B02D0;

typedef struct {
    void *m0;
    s32 m4;
    char pad8[0x10];
    s16 m18;
    s16 m1A;
    s16 m1C;
} Rec_func_80066D10_arg0;

void func_80066D10(void *arg0, M2C_UNK arg1, s16 arg2, s16 arg3, s32 arg4) {
    (((Rec_func_80066D10_arg0 *) arg0)->m0) = &D_800B02D0;
    (((Rec_func_80066D10_arg0 *) arg0)->m4) = allocSpriteDrawInfo(arg1);
    (((Rec_func_80066D10_arg0 *) arg0)->m18) = arg2;
    (((Rec_func_80066D10_arg0 *) arg0)->m1A) = arg3;
    (((Rec_func_80066D10_arg0 *) arg0)->m1C) = (s16) arg4;
}

