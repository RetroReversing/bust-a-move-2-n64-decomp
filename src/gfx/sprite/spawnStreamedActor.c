#include "common_local_source_201863464568.h"

s32 allocGameMemory(s32);
void loadActorStreamedAlt4(s32, s32, s32);
/* Allocates a 0x48-byte actor, streams in the given type, and returns it. */ /* Allocates a 0x48-byte actor, streams in the given type, and returns it. */ s32 spawnStreamedActor(s32 typeIndex, s32 applyFlags) {
    s32 actor = allocGameMemory(0x48);
    loadActorStreamedAlt4(actor, typeIndex, applyFlags);
    return actor;
}
