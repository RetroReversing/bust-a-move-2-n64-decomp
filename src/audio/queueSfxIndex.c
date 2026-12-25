#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sfxQueueAdd();

/* Queues the sound with ID 0x1B + index for playback, remapping index 3 to 1. The first argument is unused. */ void queueSfxIndex(s32 unused0, s32 index) {
    s32 soundIndex;

    soundIndex = index;
    if (soundIndex == 3) {
        soundIndex = 1;
    }
    sfxQueueAdd(soundIndex + 0x1B, soundIndex);
}

