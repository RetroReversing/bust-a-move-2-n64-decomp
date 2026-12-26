#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in createAiObjectAlt (matched), with its names changed by decompdecomp */
/* identical to createAiObject (matched), with its names changed by decompdecomp */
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

M2C_UNK loadActorStreamedAndStart(s32, s32, M2C_UNK);           /* extern */
s32 allocGameMemory(M2C_UNK);                         /* extern */

/* Allocates a 0x54-byte actor, streams its resource in, and stores its kind and variant. */ /* Allocates a 0x30-byte AI object and initializes it for the given owner and spawn position. */ s32 func_80036B70(s32 kind, M2C_UNK variant) {
    s32 actor;

    actor = allocGameMemory(0x54);
    loadActorStreamedAndStart(actor, kind, variant);
    return actor;
}

