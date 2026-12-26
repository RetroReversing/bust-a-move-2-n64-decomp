#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to createStreamedActor (matched), with its names changed by decompdecomp */
extern s32 loadActorStreamedAlt3(s32, s32, s32);
extern s32 allocGameMemory(s32);

/* Allocates a 0x48-byte streamed actor and loads it with the given animation index and reset flags; same as createStreamedActor but using loadActorStreamedAlt3. */ /* Allocates a 0x48-byte streamed actor and initializes it with the given animation index and reset flag. */ s32 func_80036280(s32 animIndex, s32 resetFlags) {
    s32 actor;

    actor = allocGameMemory(0x48);
    loadActorStreamedAlt3(actor, animIndex, resetFlags);
    return actor;
}

