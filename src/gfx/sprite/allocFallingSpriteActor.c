#include "common_local_source_201863464570.h"

s32 allocGameMemory(s32);
void initRandomSpriteActor(s32, s32);

/* Allocates a 0x44-byte actor and initializes it as a falling-object sprite actor; returns it. */ s32 allocFallingSpriteActor(s32 spriteSet) {
    s32 actor;

    actor = allocGameMemory(0x44);
    initRandomSpriteActor(actor, spriteSet);
    return actor;
}
