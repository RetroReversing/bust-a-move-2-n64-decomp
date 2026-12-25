#include "common_local_source_201863463430.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sfxQueueAdd();

/* Queues sound 0x2E + soundIndex when soundIndex is 0 or 1; other values are ignored. */ void sfxQueueAddIfSmallE(s32 unused, s32 soundIndex) {
    if (soundIndex < 2) {
        sfxQueueAdd(soundIndex + 0x2E);
    }
}
