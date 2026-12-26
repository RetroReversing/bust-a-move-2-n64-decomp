#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to createFixedSpriteObject (matched), with its names changed by decompdecomp */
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

M2C_UNK initStreamedObjectFromBank(s32, s32, M2C_UNK);           /* extern */
s32 allocGameMemory(M2C_UNK);                         /* extern */

/* Allocates a 0x4C-byte sprite object and initializes it from the given bank index and flags via initStreamedObjectFromBank. */ /* Allocates a fixed sprite object and initializes it with the given resource and value. */ s32 func_80044220(s32 bankIndex, M2C_UNK resetFlags) {
    s32 actor;

    actor = allocGameMemory(0x4C);
    initStreamedObjectFromBank(actor, bankIndex, resetFlags);
    return actor;
}

