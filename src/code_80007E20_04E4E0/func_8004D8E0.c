#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to createTextObj (matched), with its names changed by decompdecomp */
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

M2C_UNK initIndexedTextObject(s32, s16, s16, s16, s32, s32); /* extern */
s32 allocGameMemory(M2C_UNK);                         /* extern */

s32 func_8004D8E0(s16 arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = allocGameMemory(0x34);
    initIndexedTextObject(temp_v0, arg0, arg1, arg2, arg3, (s32) (s16) arg4);
    return temp_v0;
}

