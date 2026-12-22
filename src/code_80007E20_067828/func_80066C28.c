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

extern M2C_UNK D_800B02C0;

/* Sets one item pool slot to its defaults: a pointer to the shared item table at +0, type 5 at +7, size 0x28 at +0xB, and zero at +0x1C. */ void func_80066C28(void *item) {
    M2C_FIELD(item, M2C_UNK **, 0) = &D_800B02C0;
    M2C_FIELD(item, s8 *, 7) = 5;
    M2C_FIELD(item, s8 *, 0xB) = 0x28;
    M2C_FIELD(item, s16 *, 0x1C) = 0;
}

