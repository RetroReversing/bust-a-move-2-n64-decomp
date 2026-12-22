#include "common.h"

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

M2C_UNK func_80058E18(s32, s32);                    /* extern */
s32 func_80058E50(s32);                             /* extern */

void piWriteByte(s32 arg0, u8 arg1) {
    s32 sh;

    sh = (~arg0 & 3) * 8;
    arg0 &= ~3;
    func_80058E18(arg0, (func_80058E50(arg0) & ~(0xFF << sh)) | (arg1 << sh));
}
