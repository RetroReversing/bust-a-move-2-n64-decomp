#include "common_local_source_201863463411.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sfxQueueAdd();

/* Queues sound 0x2D + index when index is 0 or 1; other indices queue nothing. */ void queueSfxPairC(s32 reserved, s32 index) {
    if (index < 2) {
        sfxQueueAdd(index + 0x2D);
    }
}
