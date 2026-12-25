#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alMainBusNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045A2C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 initAudioObject();
extern s32 alMainBusPull;
extern s32 alFxAddParam;

/* Initializes an audio main bus with the bus pull and FX add-param callbacks, and stores its parameters. */ void alMainBusNew(void *bus, s32 busParams, s32 busId) {
    initAudioObject(bus, &alMainBusPull, &alFxAddParam, 7);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = busId;
    M2C_FIELD(bus, s32 *, 0x1C) = busParams;
}

