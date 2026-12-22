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

void func_80050B0C(void *arg0) {
    s16 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 4) + 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (M2C_FIELD(arg0, s16 *, 0x28) == 2) {
        if (temp_v1 >= 0xB) {
            M2C_FIELD(arg0, s16 *, 0x28) = 0;
            return;
        }
        return;
    }
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x3C);
    if ((temp_v0 > 0) && (temp_v0 < temp_v1)) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s16 *, 0x28) = 2;
        M2C_FIELD(arg0, s16 *, 0x3E) = -1;
    }
}

