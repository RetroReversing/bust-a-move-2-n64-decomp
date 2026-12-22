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

M2C_UNK func_80060054(void *, s32, M2C_UNK, u16);   /* extern */

void func_800667D0(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x14) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0x14) % (s16) M2C_FIELD(arg0, s16 *, 0x10));
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0x16) % (s16) M2C_FIELD(arg0, s16 *, 0x12));
    func_80060054(arg0 + 8, M2C_FIELD(arg0, s32 *, 0x40), arg1, M2C_FIELD(arg0, u16 *, 0x3C));
}

