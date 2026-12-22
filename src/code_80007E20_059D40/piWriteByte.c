#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078EC0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C230 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piWriteByte in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK piWriteWord(s32, s32);                    /* extern */
s32 piReadRomWord(s32);                             /* extern */

void piWriteByte(s32 arg0, u8 arg1) {
    s32 sh;

    sh = (~arg0 & 3) * 8;
    arg0 &= ~3;
    piWriteWord(arg0, (piReadRomWord(arg0) & ~(0xFF << sh)) | (arg1 << sh));
}

