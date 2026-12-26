/* identical to createStreamedActor (matched), with its names changed by decompdecomp */
extern s32 loadActorStreamedAlt2(s32, s32, s32);
extern s32 allocGameMemory(s32);

/* Allocates a 0x48-byte streamed actor and loads it with the given animation index and reset flags. */ /* Allocates a 0x48-byte streamed actor and initializes it with the given animation index and reset flag. */ s32 createStreamedAnimActor(s32 animIndex, s32 resetFlags) {
    s32 newActor;

    newActor = allocGameMemory(0x48);
    loadActorStreamedAlt2(newActor, animIndex, resetFlags);
    return newActor;
}
