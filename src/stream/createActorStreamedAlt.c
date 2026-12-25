#include "common_local_source_201863464572.h"

extern void loadActorStreamedAlt(s32 *arg0, s32 arg1, s32 arg2);
extern s32 allocGameMemory(s32);

/* Allocates a 0x48-byte actor and sets it up with loadActorStreamedAlt for the given type index. */
s32 createActorStreamedAlt(s32 typeIndex, s32 keepSpriteFlags) {
    s32 actor;

    actor = allocGameMemory(0x48);
    loadActorStreamedAlt(actor, typeIndex, keepSpriteFlags);
    return actor;
}
