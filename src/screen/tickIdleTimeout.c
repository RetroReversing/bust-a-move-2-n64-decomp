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

/* Counts idle frames in obj (at +4); after 0x709 frames it clears the field at +0x5E to -1 and the field at +0x28 to 0. */ void tickIdleTimeout(void *obj) {
    u32 idleFrames;

    idleFrames = M2C_FIELD(obj, u32 *, 4) + 1;
    M2C_FIELD(obj, u32 *, 4) = idleFrames;
    if (idleFrames >= 0x709U) {
        M2C_FIELD(obj, s16 *, 0x5E) = -1;
        M2C_FIELD(obj, s16 *, 0x28) = 0;
    }
}

