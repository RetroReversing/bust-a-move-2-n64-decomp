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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 freeGameMemory();
s32 func_80065E00();
s32 func_8006772C();

void func_8006750C(void *arg0) {
    char *var_s1;
    s32 temp_a0;
    s32 var_s0;

    var_s0 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s32 *, 4);
    var_s1 = M2C_FIELD(arg0, s32 **, 0xC);
    if (var_s0 > 0) {
        do {
            temp_a0 = *(s32 *)var_s1;
            var_s0 -= 1;
            var_s1 += 4;
            func_8006772C(temp_a0);
        } while (var_s0 > 0);
    }
    freeGameMemory(M2C_FIELD(arg0, s32 **, 0xC));
    func_80065E00(arg0);
}

