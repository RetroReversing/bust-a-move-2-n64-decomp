#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8003FAF8 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B226C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

extern void *sAlInitParam;

/* Pops the first parameter block off the free list in sAlInitParam, or returns NULL if it is empty. */ M2C_UNK *__allocParam(void) {
    M2C_UNK *freeHead;
    M2C_UNK *param;

    freeHead = M2C_FIELD(sAlInitParam, M2C_UNK **, 0x2C);
    param = NULL;
    if (freeHead != NULL) {
        param = freeHead;
        M2C_FIELD(sAlInitParam, M2C_UNK **, 0x2C) = (M2C_UNK *) *param;
        *param = NULL;
    }
    return param;
}

