/* identical to createStreamedActor (matched), with its names changed by decompdecomp */
extern s32 loadActorWithStreamAlt(s32, s32, s32);
extern s32 allocGameMemory(s32);

/* Allocates a 0x48-byte streamed actor and loads it with the given animation index and reset flags via loadActorWithStreamAlt. */ /* Allocates a 0x48-byte streamed actor and initializes it with the given animation index and reset flag. */ s32 createStreamedActorWithStream(s32 animIndex, s32 resetFlags) {
    s32 actor;

    actor = allocGameMemory(0x48);
    loadActorWithStreamAlt(actor, animIndex, resetFlags);
    return actor;
}
