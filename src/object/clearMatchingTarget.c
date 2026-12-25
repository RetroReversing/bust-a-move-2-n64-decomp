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

/* Clears the target index at obj+0x28 when the high half of key matches the halfword at obj->+0x18->+0x82 and the low half is nonzero. */ void clearMatchingTarget(void *obj, u32 key) {
    if ((M2C_FIELD(M2C_FIELD(obj, void **, 0x18), s16 *, 0x82) == (key >> 0x10)) && (key & 0xFFFF)) {
        M2C_FIELD(obj, s32 *, 0x28) = -1;
    }
}

