#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to createStreamedActor (matched), with its names changed by decompdecomp */
extern s32 initIndexedSpriteObject(s32, s32, s32);
extern s32 allocGameMemory(s32);

/* Allocates a 0x48-byte sprite object and initializes it from the given animation index and reset flags. */ /* Allocates a 0x48-byte streamed actor and initializes it with the given animation index and reset flag. */ s32 func_8001BEF0(s32 animIndex, s32 resetFlags) {
    s32 obj;

    obj = allocGameMemory(0x48);
    initIndexedSpriteObject(obj, animIndex, resetFlags);
    return obj;
}

