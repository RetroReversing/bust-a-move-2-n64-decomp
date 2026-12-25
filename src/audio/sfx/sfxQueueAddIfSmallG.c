#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sfxQueueAdd();

/* Queues sound 0x43 + soundIndex when soundIndex is 0 or 1; other values are ignored. */ void sfxQueueAddIfSmallG(s32 unused, s32 soundIndex) {
    if (soundIndex < 2) {
        sfxQueueAdd(soundIndex + 0x43);
    }
}

