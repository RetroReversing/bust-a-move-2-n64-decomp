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

/* Copies three state fields (a 32-bit value, a 16-bit value and another 32-bit value) from one voice record to another. */ void copyVoiceState(void *src, void *dst) {
    M2C_FIELD(dst, s32 *, 0) = (s32) M2C_FIELD(src, s32 *, 8);
    M2C_FIELD(dst, u16 *, 0xC) = (u16) M2C_FIELD(src, u16 *, 0x1A);
    M2C_FIELD(dst, s32 *, 4) = (s32) M2C_FIELD(src, s32 *, 0xC);
}

