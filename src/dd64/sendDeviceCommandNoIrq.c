#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80079A00 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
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

s32 osDisableInt();                                /* extern */
M2C_UNK osRestoreInt(s32);                         /* extern */
s32 dd64Command(M2C_UNK, s32, M2C_UNK, M2C_UNK);  /* extern */

/* Runs 64DD command 0x707 with three parameter words while interrupts are disabled, and returns the result. */ s32 sendDeviceCommandNoIrq(s32 param0, M2C_UNK param1, M2C_UNK param2) {
    s32 result;
    s32 savedInt;

    savedInt = osDisableInt();
    result = dd64Command(0x707, param0, param1, param2);
    osRestoreInt(savedInt);
    return result;
}

