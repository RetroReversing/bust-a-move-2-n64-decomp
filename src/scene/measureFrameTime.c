#include "common_local_source_201863464076.h"

s32 osGetCount(void);
extern s32 sLastCpuCount;
extern s32 gFrameCpuTicks;

/* Stores the CPU count ticks elapsed since sLastCpuCount as this frame's time. */
void measureFrameTime(void) {
    gFrameCpuTicks = osGetCount() - sLastCpuCount;
}
