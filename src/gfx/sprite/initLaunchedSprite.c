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

s32 nextRandom();                                /* extern */
extern M2C_UNK D_8007FC18;

/* Sets up a sprite with a random sideways velocity and a small upward velocity, zeroes its counters, and stores its kind and data. */ void initLaunchedSprite(void *sprite, s16 kind, s32 animData) {
    M2C_FIELD(sprite, M2C_UNK **, 0) = &D_8007FC18;
    M2C_FIELD(sprite, s32 *, 0x48) = 0;
    M2C_FIELD(sprite, s32 *, 0x44) = 0;
    M2C_FIELD(sprite, s32 *, 0x4C) = (s32) (((nextRandom() & 0x3FF) << 7) + 0xFFFF0040);
    M2C_FIELD(sprite, s32 *, 0x50) = (s32) (((nextRandom() & 0x3FF) * 0x10) - 0x3FF0);
    M2C_FIELD(sprite, s16 *, 0x54) = kind;
    M2C_FIELD(sprite, s32 *, 0x1C) = animData;
}

