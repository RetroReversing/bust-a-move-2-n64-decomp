#include "common_local_source_201863463510.h"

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

M2C_UNK func_8003256C(s32, s32, s32);               /* extern */
M2C_UNK func_8005D04C(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8006694C(s32, s32, s32);               /* extern */
extern M2C_UNK D_800EE0F0;

void func_8003D714(void *arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a2_2;
    u32 var_s1;
    void *var_s0;

    var_s0 = arg0;
    if ((u32) (M2C_FIELD(var_s0, u16 *, 0x28) - 2) < 3U) {
        temp_a2 = M2C_FIELD(arg1, s32 *, 0x2C);
        func_8006694C(M2C_FIELD(var_s0, s32 *, 0x2C), M2C_FIELD(((temp_a2 * 4) + arg1), s32 *, 0x1C), temp_a2);
    }
    if ((u32) (M2C_FIELD(var_s0, u16 *, 0x28) - 5) < 3U) {
        func_8005D04C(&D_800EE0F0, 0, 1);
    }
    if ((u32) (M2C_FIELD(var_s0, u16 *, 0x28) - 0xE) < 3U) {
        func_8005D04C(&D_800EE0F0, 0, 1);
    }
    var_s1 = 0;
    if ((u32) (M2C_FIELD(var_s0, u16 *, 0x28) - 8) < 3U) {
        __repair_rows: {
            temp_a0 = M2C_FIELD(var_s0, s32 *, 0x34);
            temp_a2_2 = M2C_FIELD(arg1, s32 *, 0x2C);
            var_s0 += 4;
            var_s1 += 1;
            func_8003256C(temp_a0, M2C_FIELD(((temp_a2_2 * 4) + arg1), s32 *, 0x1C), temp_a2_2);
        }
if (var_s1 < 0xBU) goto __repair_rows;
    }
}
