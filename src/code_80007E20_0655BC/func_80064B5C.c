#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 sfxQueueCount;
extern char sfxQueue[];

/* Appends one already-translated sound byte to the end of the SFX queue. */ void func_80064B5C(s8 queuedId) {
    *(sfxQueueCount + sfxQueue) = queuedId;
    sfxQueueCount = (u16) sfxQueueCount + 1;
}

