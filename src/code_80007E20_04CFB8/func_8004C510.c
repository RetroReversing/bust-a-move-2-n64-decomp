#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void initLaunchedActorWide(s32, s32);
s32 allocGameMemory(s32);

s32 func_8004C510(s32 arg0) {
    s32 temp_v0;

    temp_v0 = allocGameMemory(0x44);
    initLaunchedActorWide(temp_v0, arg0);
    return temp_v0;
}
