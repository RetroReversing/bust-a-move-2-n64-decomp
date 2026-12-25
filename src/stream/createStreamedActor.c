#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s32 initStreamedActor(s32, s32, s32);
extern s32 allocGameMemory(s32);

/* Allocates a 0x48-byte streamed actor and initializes it with the given animation index and reset flag. */ s32 createStreamedActor(s32 animIndex, s32 resetFlags) {
    s32 actor;

    actor = allocGameMemory(0x48);
    initStreamedActor(actor, animIndex, resetFlags);
    return actor;
}

