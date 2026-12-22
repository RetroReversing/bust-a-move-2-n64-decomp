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

s32 initStreamedObject();
s32 func_80047FA0();
extern char D_8007FFD0[];
extern char D_80080030[];
extern char D_800F33E0[];

void func_80046E98(void *arg0, s32 arg1) {
    s32 *var_s1;
    s32 temp_s3;
    s32 var_s2;
    void *var_s0;

    var_s0 = arg0;
    initStreamedObject(arg0, arg1, D_800F33E0, D_800F33E0 - 0x918);
    var_s2 = 0;
    var_s1 = D_8007FFD0;
    temp_s3 = M2C_FIELD(var_s0, s32 *, 0x2C);
    M2C_FIELD(var_s0, s32 **, 0) = D_80080030;
    do {
        M2C_FIELD(var_s0, s32 *, 0x44) = func_80047FA0(temp_s3, var_s1);
        var_s0 += 4;
        var_s2 += 1;
        var_s1 += 1;
    } while (var_s2 < 0x10);
}

