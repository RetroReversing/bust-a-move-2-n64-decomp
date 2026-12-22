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

extern s32 fireButtonMasks[];

void func_80046508(void *arg0, u32 arg1) {
    s16 temp_a2;
    s32 temp_v1;

    temp_a2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s16 *, 0x82);
    if (temp_a2 == (arg1 >> 0x10)) {
        temp_v1 = fireButtonMasks[temp_a2] | 0x1000;
        if (!(M2C_FIELD(arg0, u32 *, 0x40) & temp_v1) && (arg1 & temp_v1)) {
            M2C_FIELD(arg0, s16 *, 0x28) = 0;
        }
        M2C_FIELD(arg0, u32 *, 0x40) = arg1;
    }
}

