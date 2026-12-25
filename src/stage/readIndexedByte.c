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

/* Reads a byte from base+offset+4, where offset is the word at base + 8 + 4*index (index is the s16 at +0xC) */ u8 readIndexedByte(void *table) {
    s32 base;

    base = M2C_FIELD(table, s32 *, 4);
    return M2C_FIELD((base + M2C_FIELD(((M2C_FIELD(table, s16 *, 0xC) * 4) + base), s32 *, 8)), u8 *, 4);
}

