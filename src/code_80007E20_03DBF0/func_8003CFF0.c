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

s32 func_8003CFF0(void *arg0) {
    M2C_UNK (*temp_v0)(void **, void *);
    void **temp_a0;
    void **temp_a0_2;
    void **temp_a0_3;
    void **temp_s0;
    void *temp_v1;
    void *var_s0;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_a0 = M2C_FIELD(temp_v1, void ***, 8);
    temp_s0 = M2C_FIELD(temp_v1, void ***, 0xC);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK), 0x14)(temp_a0, 0);
    M2C_FIELD(*temp_s0, M2C_UNK (**)(void **, M2C_UNK), 0x14)(temp_s0, 0);
    var_s0 = M2C_FIELD(arg0, void **, 8);
    if (var_s0 != NULL) {
        do {
            temp_a0_2 = M2C_FIELD(var_s0, void ***, 4);
            temp_v0 = M2C_FIELD(*temp_a0_2, M2C_UNK (**)(void **, void *), 0x14);
            var_s0 = M2C_FIELD(var_s0, void **, 0);
            temp_v0(temp_a0_2, arg0);
        } while (var_s0 != NULL);
    }
    temp_a0_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void ***, 4);
    M2C_FIELD(*temp_a0_3, M2C_UNK (**)(void **, void *), 0x14)(temp_a0_3, arg0);
    return 0;
}

