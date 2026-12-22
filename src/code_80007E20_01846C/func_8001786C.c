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

extern s16 D_8007BA9A;

void func_8001786C(void *arg0, void *arg1) {
    s16 var_v1;
    void **temp_a0;

    if (D_8007BA9A == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x70) != M2C_FIELD(arg0, s32 *, 0x74)) {
            if (M2C_FIELD(arg0, s16 *, 0x7C) == 0) {
                temp_a0 = M2C_FIELD(arg1, void ***, 0x18);
                M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK), 8)(temp_a0, 0x12);
                M2C_FIELD(arg0, s16 *, 0x7C) = 4;
            }
        }
        var_v1 = M2C_FIELD(arg0, s16 *, 0x7C);
        if (M2C_FIELD(arg0, s16 *, 0x7C) != 0) {
            var_v1 -= 1;
        }
        M2C_FIELD(arg0, s16 *, 0x7C) = var_v1;
    }
}

