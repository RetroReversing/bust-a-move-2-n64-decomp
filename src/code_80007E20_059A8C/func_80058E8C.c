#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_80001C5C in EXCITEBIKE64 (matched), with its names changed by decompdecomp */
/* identical to func_80063EDC in NBA COURTSIDE (matched), with its names changed by decompdecomp */
/* identical to spinDelay in Toy Story 2 (matched), with its names changed by decompdecomp */
/* identical to func_8000870C in ROAD RASH 64 (matched), with its names changed by decompdecomp */
/* identical to func_8000695C in NUCLEARSTRIKE64 (matched), with its names changed by decompdecomp */
/* identical to func_8003045C in NHL_BREAKAWAY_98 (matched), with its names changed by decompdecomp */
/* identical to spinDelay in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* identical to func_8001029C in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_800751AC in extremeg (matched), with its names changed by decompdecomp */
/* identical to func_80043AFC_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80013AEC in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to func_80074F7C in Extreme G 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F2EC in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in spinDelay in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

extern volatile s32 spinDelayCounter;

/* Busy-waits by counting spinDelayCounter up to count, used to pause between PI mailbox polls. */ /* Busy-waits by counting spinDelayCounter up to count, used to pause between PI mailbox polls. */ void func_80058E8C(s32 count) {
    spinDelayCounter = 0;
    while (spinDelayCounter < count) {
        ++spinDelayCounter;
    }
}

