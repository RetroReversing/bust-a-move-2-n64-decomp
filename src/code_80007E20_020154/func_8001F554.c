#include "common_local_source_201863463163.h"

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

s32 func_8001B664(void *, void *);                  /* extern */
s32 func_8001B6A4(void *, void *);                  /* extern */
s32 func_8001B710(void *, void *);                  /* extern */
s32 func_8001B77C(void *, void *);                  /* extern */
s32 func_8001B7B8(void *, void *);                  /* extern */
s32 func_8001B820(void *, void *);                  /* extern */

s32 func_8001F554(void *arg0, void *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    void *temp_s1;

    if (M2C_FIELD(arg1, s16 *, 0x62) != 0) {
        return 0;
    }
    M2C_FIELD(arg1, s16 *, 0x62) = 1;
    temp_s1 = arg1 + 0x64;
    temp_v0 = func_8001B664(arg0, temp_s1);
    if (temp_v0 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(arg0, temp_v0);
    }
    temp_v0_2 = func_8001B6A4(arg0, temp_s1);
    if (temp_v0_2 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(arg0, temp_v0_2);
    }
    temp_v0_3 = func_8001B710(arg0, temp_s1);
    if (temp_v0_3 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(arg0, temp_v0_3);
    }
    temp_v0_4 = func_8001B77C(arg0, temp_s1);
    if (temp_v0_4 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(arg0, temp_v0_4);
    }
    temp_v0_5 = func_8001B7B8(arg0, temp_s1);
    if (temp_v0_5 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(arg0, temp_v0_5);
    }
    temp_v0_6 = func_8001B820(arg0, temp_s1);
    if (temp_v0_6 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32), 0x48)(arg0, temp_v0_6);
    }
    M2C_FIELD(((M2C_FIELD(arg1, s16 *, 0x66) * M2C_FIELD(arg0, u8 *, 0xF4) * 8) + ((M2C_FIELD(arg1, s16 *, 0x64) * 8) + M2C_FIELD(arg0, s32 *, 0xC0))), s16 *, 6) = 1;
    return 1;
}
