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

/* Initialises the common header of a new audio-library object: clears its link and flag fields and stores the caller's two values and the final value. */ void initAudioObject(void *obj, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(obj, s32 *, 0) = 0;
    M2C_FIELD(obj, s32 *, 4) = arg1;
    M2C_FIELD(obj, s32 *, 8) = arg2;
    M2C_FIELD(obj, s16 *, 0xC) = 0;
    M2C_FIELD(obj, s16 *, 0xE) = 0;
    M2C_FIELD(obj, s32 *, 0x10) = arg3;
}

