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

s32 getNeighborDownRight(void *arg0, void *arg1) {
    s16 temp_a0;
    s32 temp_a2;
    s32 temp_v1;
    u8 temp_a1;

    temp_a0 = M2C_FIELD(arg1, s16 *, 2);
    temp_a1 = M2C_FIELD(arg0, u8 *, 0xF4);
    temp_a2 = M2C_FIELD(arg1, s16 *, 0) + ((temp_a0 + (M2C_FIELD(arg0, u16 *, 0x1C) & 1)) & 1);
    temp_v1 = temp_a0 + 1;
    if (((s32) temp_a1 < temp_a2) || (temp_v1 >= 0xD)) {
        return 0;
    }
    return *(s32 *)((temp_v1 * temp_a1 * 8) + ((temp_a2 * 8) + M2C_FIELD(arg0, s32 *, 0xC0)));
}

