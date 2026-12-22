#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 osGetCount(void);
extern s32 sLastCpuCount;
extern s32 gFrameCpuTicks;

/* Stores the CPU count ticks elapsed since sLastCpuCount as this frame's time. */
void measureFrameTime(void) {
    gFrameCpuTicks = osGetCount() - sLastCpuCount;
}
