#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8027A290 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B3B00 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800169C8 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013008 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C0B8 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800623D8 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009DF38 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800072C8 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80144BA4 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006398 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACC88 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B17B8 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800062F8 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802982A8 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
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

/* Returns ticks left on a voice's timer after elapsed ticks, or 1000 once the timer has run out. */ s32 remainingVoiceTicks(void *arg0, s32 arg1) {
    s32 remaining;
    s32 result;

    remaining = M2C_FIELD(arg0, s32 *, 0x24) - arg1;
    result = remaining;
    if (remaining >= 0) {
        return result;
    }
    return 0x3E8;
}

