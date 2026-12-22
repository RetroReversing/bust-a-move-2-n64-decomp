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

M2C_UNK func_800555E0();                            /* extern */
s32 func_800558A0();                                /* extern */
s32 func_80055C30();                                /* extern */
extern M2C_UNK D_800AE300;

void func_800557E8(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_800555E0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_800AE300;
    temp_v0 = func_800558A0();
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_v0;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_UNK (**)(void *, s32), 8)(arg0, temp_v0);
    temp_v0_2 = func_80055C30();
    M2C_FIELD(arg0, s32 *, 0x30) = temp_v0_2;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_UNK (**)(void *, s32), 8)(arg0, temp_v0_2);
}

