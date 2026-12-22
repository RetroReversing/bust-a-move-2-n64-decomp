#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sfxQueueAdd();

/* Queues sound 0x2D + index when index is 0 or 1; other indices queue nothing. */ void func_80036484(s32 reserved, s32 index) {
    if (index < 2) {
        sfxQueueAdd(index + 0x2D);
    }
}

