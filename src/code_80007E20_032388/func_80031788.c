#include "common_local_source_201863463294.h"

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

M2C_UNK func_800319A4(void *, void *, s32);         /* extern */
M2C_UNK func_80062CE4();                            /* extern */

void func_80031788(void *arg0, void *arg1) {
    s16 temp_v0_3;
    s32 var_s0;
    void **temp_a0;
    void **temp_a0_2;
    void **temp_a0_3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_5;

    if (M2C_FIELD(arg0, s16 *, 0x9C) == 0) {
        func_80062CE4();
        temp_a0 = M2C_FIELD(arg1, void ***, 0x18);
        M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK), 8)(temp_a0, 0x15);
        temp_v0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xA4), M2C_UNK **, 0x30);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x48) = 0;
            temp_a0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xA4), M2C_UNK **, 0x30), void ***, 0x90);
            M2C_FIELD(*temp_a0_2, M2C_UNK (**)(void **, M2C_UNK), 0x24)(temp_a0_2, 1);
        }
        temp_v0_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xA4), M2C_UNK **, 0x34);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x48) = 0;
            temp_a0_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xA4), M2C_UNK **, 0x34), void ***, 0x90);
            M2C_FIELD(*temp_a0_3, M2C_UNK (**)(void **, M2C_UNK), 0x24)(temp_a0_3, 1);
        }
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xA4), s16 *, 0x3E) = 0;
    }
    temp_v0_3 = (u16) M2C_FIELD(arg0, s16 *, 0x9C) + 1;
    M2C_FIELD(arg0, s16 *, 0x9C) = temp_v0_3;
    if (temp_v0_3 == 8) {
        temp_v0_4 = M2C_FIELD(arg1, M2C_UNK **, 0x30);
        if (temp_v0_4 != NULL) {
            M2C_FIELD(temp_v0_4, s16 *, 0x40) = 0;
        }
        temp_v0_5 = M2C_FIELD(arg1, M2C_UNK **, 0x34);
        if (temp_v0_5 != NULL) {
            M2C_FIELD(temp_v0_5, s16 *, 0x40) = 0;
        }
    }
    var_s0 = 0;
    do {
        if (M2C_FIELD(arg0, s16 *, 0x9C) >= 9) {
            func_800319A4(arg0, arg1, var_s0);
        }
        var_s0 += 1;
    } while (var_s0 < 5);
}
