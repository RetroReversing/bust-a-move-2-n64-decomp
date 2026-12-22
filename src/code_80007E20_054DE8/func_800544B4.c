#include "common_local_source_201863463871.h"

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

M2C_UNK func_80016240(s32);                         /* extern */
M2C_UNK func_80029BA0(s32);                         /* extern */
M2C_UNK func_8003252C(s32);                         /* extern */
M2C_UNK func_8003576C(s32);                         /* extern */
M2C_UNK func_8003CF88(void *);                      /* extern */
M2C_UNK func_80065B60(s32);                         /* extern */
M2C_UNK func_80065E00(s32);                         /* extern */
M2C_UNK func_80066798(s32);                         /* extern */
M2C_UNK func_8006750C(s32);                         /* extern */

void func_800544B4(void *arg0) {
    s32 temp_a0;
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x68));
    var_s0 = arg0;
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x64));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x60));
    func_80066798(M2C_FIELD(arg0, s32 *, 0x5C));
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x3C);
        var_s0 += 4;
        var_s1 += 1;
        func_8003576C(temp_a0);
    } while (var_s1 < 8);
    func_8006750C(M2C_FIELD(arg0, s32 *, 0x38));
    func_80016240(M2C_FIELD(arg0, s32 *, 0x34));
    func_80029BA0(M2C_FIELD(arg0, s32 *, 0x2C));
    func_80065E00(M2C_FIELD(arg0, s32 *, 0x30));
    func_8003CF88(arg0);
}
