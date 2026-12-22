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

void func_800490A8(void *arg0, s32 arg1) {
    s32 var_s2;
    u16 temp_v0;
    void **temp_s0;
    void *var_s1;

    var_s2 = arg1;
    var_s1 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    if (var_s1 != NULL) {
        do {
            temp_s0 = M2C_FIELD(var_s1, void ***, 4);
            temp_v0 = M2C_FIELD(temp_s0, u16 *, 0x48);
            var_s1 = M2C_FIELD(var_s1, void **, 0);
            if (temp_v0 & 0x26) {
                var_s2 &= 0xFFFF0000;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *), 0x20)(arg0);
            }
            M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), M2C_UNK (**)(void **, s32), 0x18)(temp_s0, var_s2);
        } while (var_s1 != NULL);
    }
}

