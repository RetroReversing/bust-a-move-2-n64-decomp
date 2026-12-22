#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078B30 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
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

s32 func_80059FA4();                                /* extern */
M2C_UNK func_80059FB0(s32);                         /* extern */

s32 osDisableInt(void) {
    s32 temp_v0;

    temp_v0 = func_80059FA4();
    func_80059FB0(temp_v0 & ~1);
    return temp_v0 & 1;
}

