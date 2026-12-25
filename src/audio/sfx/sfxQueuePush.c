#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 sfxQueueCount;
extern char sfxQueue[];

/* Appends one already-translated sound byte to the end of the SFX queue. */ void sfxQueuePush(s8 queuedId) {
    *(sfxQueueCount + sfxQueue) = queuedId;
    sfxQueueCount = (u16) sfxQueueCount + 1;
}
