#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 allocGameMemory(s32);
void spawnDriftingSprite(s32, s32);

s32 func_8004D200(s32 arg0) {
    s32 temp_v0;

    temp_v0 = allocGameMemory(0x50);
    spawnDriftingSprite(temp_v0, arg0);
    return temp_v0;
}

