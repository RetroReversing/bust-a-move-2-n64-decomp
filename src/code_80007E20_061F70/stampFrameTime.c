#include "common_local_source_201863464075.h"

void *readCpuCount(void);
extern s32 D_800EF340;
void stampFrameTime(void) {
    D_800EF340 = (s32) readCpuCount();
}
