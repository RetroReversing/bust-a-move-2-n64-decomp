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

/* Resets the icon object's state fields to their idle values (-1 in two slots, 10 in one counter, zero elsewhere). */ void resetIconState(void *state) {
    M2C_FIELD(state, s16 *, 0x5C) = 0xA;
    M2C_FIELD(state, s16 *, 0x6E) = 0;
    M2C_FIELD(state, s16 *, 0x5E) = 0;
    M2C_FIELD(state, s32 *, 0x58) = 0;
    M2C_FIELD(state, s16 *, 0x6C) = 0;
    M2C_FIELD(state, s16 *, 0x120) = 0;
    M2C_FIELD(state, s16 *, 0xB6) = 0;
    M2C_FIELD(state, s32 *, 0xF4) = 0;
    M2C_FIELD(state, s16 *, 0xF0) = 0;
    M2C_FIELD(state, s16 *, 0xB4) = 0;
    M2C_FIELD(state, s16 *, 0xB2) = 0;
    M2C_FIELD(state, s16 *, 0xB0) = 0;
    M2C_FIELD(state, s16 *, 0xAE) = 0;
    M2C_FIELD(state, s16 *, 0xAC) = 0;
    M2C_FIELD(state, s32 *, 0x24) = 0xFFFF;
    M2C_FIELD(state, s32 *, 0x20) = 0xFFFF;
}

