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

void func_8000ADC8(void *arg0) {
    void *temp_a1;
    void *temp_a1_2;
    void *temp_v1;
    void *temp_v1_2;

    temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x28);
    if (M2C_FIELD(temp_a1, s16 *, 0x36) != 0) {
        M2C_FIELD(temp_a1, s16 *, 0x36) = (s16) ((u16) M2C_FIELD(temp_a1, s16 *, 0x36) - 1);
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
        M2C_FIELD(temp_v1, u16 *, 0x38) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x38) + 1);
    }
    temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
    if (M2C_FIELD(temp_a1_2, s16 *, 0x36) != 0) {
        M2C_FIELD(temp_a1_2, s16 *, 0x36) = (s16) ((u16) M2C_FIELD(temp_a1_2, s16 *, 0x36) - 1);
        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x28);
        M2C_FIELD(temp_v1_2, u16 *, 0x38) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x38) + 1);
    }
}

