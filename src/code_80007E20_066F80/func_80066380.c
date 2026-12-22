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

s32 func_800665F0(M2C_UNK);                         /* extern */
extern M2C_UNK D_800B0240;

typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
    s16 mC;
    s16 mE;
    char pad10[0x4];
    s16 m14;
    s16 m16;
    u8 m18;
    u8 m19;
    u8 m1A;
    char pad1B[0x1];
    void *m1C;
    char pad20[0x4];
    s16 m24;
    s16 m26;
    s32 m28;
    char pad2C[0x10];
    s16 m3C;
} Rec_func_80066380_arg0;

void func_80066380(void *arg0, M2C_UNK arg1, s16 arg2, s16 arg3, s32 arg4) {
    (((Rec_func_80066380_arg0 *) arg0)->m0) = &D_800B0240;
    (((Rec_func_80066380_arg0 *) arg0)->m4) = func_800665F0(arg1);
    (((Rec_func_80066380_arg0 *) arg0)->m8) = 0x08000000;
    (((Rec_func_80066380_arg0 *) arg0)->m1A) = 0x80;
    (((Rec_func_80066380_arg0 *) arg0)->m19) = 0x80;
    (((Rec_func_80066380_arg0 *) arg0)->m18) = 0x80;
    (((Rec_func_80066380_arg0 *) arg0)->m1C) = (void *) (arg0 + 0x2C);
    (((Rec_func_80066380_arg0 *) arg0)->mC) = arg2;
    (((Rec_func_80066380_arg0 *) arg0)->mE) = arg3;
    (((Rec_func_80066380_arg0 *) arg0)->m16) = 0;
    (((Rec_func_80066380_arg0 *) arg0)->m14) = 0;
    (((Rec_func_80066380_arg0 *) arg0)->m26) = 0x1000;
    (((Rec_func_80066380_arg0 *) arg0)->m24) = 0x1000;
    (((Rec_func_80066380_arg0 *) arg0)->m28) = 0;
    (((Rec_func_80066380_arg0 *) arg0)->m3C) = (s16) arg4;
}

