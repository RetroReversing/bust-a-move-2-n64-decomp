#include "common_local_source_201863464574.h"

void * allocGameMemory(s32); /* matched callee */
void loadActorWithStream(void *, s32, s32); /* matched callee */
/* Allocates a 0x48-byte actor, loads it with the given animation, and returns it. */ void *spawnActorWithStream(s32 animIndex, s32 applyFlags) {
    void *actor;

    actor = allocGameMemory(0x48);
    loadActorWithStream(actor, animIndex, applyFlags);
    return actor;
}
