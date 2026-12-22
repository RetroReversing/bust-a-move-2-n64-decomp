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

s32 *allocGameMemory();
s32 cdStreamTick();
s32 func_80067630();

s32 func_80067580(void *arg0) {
    s32 *temp_v0_2;
    char *var_s2;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s3;
    void *temp_s1;
    void *var_s0;

    temp_v0 = cdStreamTick();
    if (temp_v0 == 0) {
        temp_s1 = M2C_FIELD(arg0, void **, 4);
        var_s3 = 0;
        temp_v0_2 = allocGameMemory(M2C_FIELD(temp_s1, s32 *, 4) * 4);
        M2C_FIELD(arg0, s32 **, 0xC) = temp_v0_2;
        var_s2 = temp_v0_2;
        if (temp_v0 < M2C_FIELD(temp_s1, s32 *, 4)) {
            var_s0 = temp_s1;
            do {
                temp_a0 = M2C_FIELD(var_s0, s32 *, 8);
                var_s0 += 4;
                var_s3 += 1;
                *(s32 *)var_s2 = func_80067630(temp_s1 + temp_a0);
                var_s2 += 4;
            } while (var_s3 < M2C_FIELD(temp_s1, s32 *, 4));
        }
    }
    return temp_v0;
}

