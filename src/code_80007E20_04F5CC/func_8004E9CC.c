#include "common_local_source_201863463792.h"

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

M2C_UNK func_8003CFF0(void *);                      /* extern */

s32 func_8004E9CC(void *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x28) == 1) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s16 *, 0x28) = 2;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s8 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s8 *, 0x1A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s8 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s8 *, 0x1A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0x1A) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x28) = 0x40;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x2A) = -0x120;
        M2C_FIELD(arg0, s16 *, 0x54) = -1;
        M2C_FIELD(arg0, s16 *, 0x56) = 0;
    }
    func_8003CFF0(arg0);
    if (M2C_FIELD(arg0, s16 *, 0x28) == 0) {
        var_s1 = 1;
    }
    return var_s1;
}
