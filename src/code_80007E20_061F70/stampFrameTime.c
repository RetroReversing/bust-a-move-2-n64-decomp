#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *readCpuCount(void);
extern s32 D_800EF340;
void stampFrameTime(void) {
    D_800EF340 = (s32) readCpuCount();
}

