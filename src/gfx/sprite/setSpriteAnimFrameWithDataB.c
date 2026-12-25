#include "common.h"

/* identical to setSpriteAnimFrameWithData (matched), with its names changed by decompdecomp */
void setSpriteAnimFrame(void *, s32, s32); extern s32 spriteAnimDataTableB[];
/* Sets the sprite's animation frame to frameIndex, passing the animData entry at that index in spriteAnimDataTableB. */ void setSpriteAnimFrameWithDataB(void *sprite, s32 frameIndex) { setSpriteAnimFrame(sprite, frameIndex, spriteAnimDataTableB[frameIndex]); }
