#include "common_local_source_201863464571.h"

s32 allocGameMemory(s32);
void spawnDriftingSprite(s32, s32);

/* Allocates a 0x50-byte object and spawns it as a drifting sprite; returns it. */ s32 allocDriftingSprite(s32 spriteSet) {
    s32 sprite;

    sprite = allocGameMemory(0x50);
    spawnDriftingSprite(sprite, spriteSet);
    return sprite;
}
