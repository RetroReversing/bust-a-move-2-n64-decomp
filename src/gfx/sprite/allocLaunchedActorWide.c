#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void initLaunchedActorWide(s32, s32);
s32 allocGameMemory(s32);

/* Allocates a 0x44-byte actor and initializes it as a wide launched actor; returns it. */ s32 allocLaunchedActorWide(s32 spriteSet) {
    s32 actor;

    actor = allocGameMemory(0x44);
    initLaunchedActorWide(actor, spriteSet);
    return actor;
}
