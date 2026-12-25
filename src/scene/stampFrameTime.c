#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *osGetCount(void);
extern s32 sLastCpuCount;
/* Records the current CPU count in sLastCpuCount, as the frame's time stamp. */ void stampFrameTime(void) {
    sLastCpuCount = (s32) osGetCount();
}

