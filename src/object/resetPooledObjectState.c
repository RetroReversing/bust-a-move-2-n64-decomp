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

/* Resets the per-object state fields (flag at 0x40, value 0x20 at 0x48, and zeroed counters at 0x4A, 0x50 and 0x6C) for a freshly pooled object. */ void resetPooledObjectState(void *obj) {
    M2C_FIELD(obj, s16 *, 0x40) = 1;
    M2C_FIELD(obj, s16 *, 0x48) = 0x20;
    M2C_FIELD(obj, s16 *, 0x6C) = 0;
    M2C_FIELD(obj, s16 *, 0x50) = 0;
    M2C_FIELD(obj, s16 *, 0x4A) = 0;
}

