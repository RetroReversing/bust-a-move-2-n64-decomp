#include "common_local_source_201863464075.h"

void *osGetCount(void);
extern s32 sLastCpuCount;
/* Records the current CPU count in sLastCpuCount, as the frame's time stamp. */ void stampFrameTime(void) {
    sLastCpuCount = (s32) osGetCount();
}
