#include "common_local_source_201863464563.h"

s32 allocSpriteSlot();
s32 initAnimatedSprite(s32, s32, s32);
/* Allocates a sprite slot, initializes it as an animated sprite (kind 0xF) showing frame 0, and returns it. */
s32 spawnAnimatedSprite(s32 param, s32 extraParam) {
    s32 sprite = allocSpriteSlot();
    initAnimatedSprite(sprite, param, extraParam);
    return sprite;
}
