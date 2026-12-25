#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x14]; u16 countUp; u16 countDown; } Counters;
typedef struct { s32 unk0; u32 frameCount; u8 pad8[0x24]; Counters *counters; u8 pad30[0xC8]; s16 secondsLeft; } CountdownObj;

/* Advances a countdown object one frame: every other frame its counters tick, and once per second (60 frames) secondsLeft drops while it is still positive. */
void updateCountdownObject(CountdownObj *timer) {
    timer->frameCount++;
    if ((timer->frameCount & 1) == 0) {
        timer->counters->countUp++;
        timer->counters->countDown--;
    }
    if (timer->secondsLeft >= 0 && timer->frameCount % 60 == 0) {
        timer->secondsLeft--;
    }
}

