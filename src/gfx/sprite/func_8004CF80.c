#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to allocDriftingSprite (matched), with its names changed by decompdecomp */
s32 allocGameMemory(s32);
void initDriftingSprite(s32, s32);

/* Duplicate of allocDriftingSprite: allocates a 0x50-byte object and starts it as a drifting sprite. */ /* Allocates a 0x50-byte object and spawns it as a drifting sprite; returns it. */ s32 func_8004CF80(s32 spriteSet) {
    s32 obj;

    obj = allocGameMemory(0x50);
    initDriftingSprite(obj, spriteSet);
    return obj;
}

