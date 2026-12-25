#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to setSpriteAnimFrameWithData (matched), with its names changed by decompdecomp */
void setSpriteAnimFrame(void *, s32, s32); extern s32 spriteAnimDataTableB[];
/* Sets the sprite's animation frame to frameIndex, passing the animData entry at that index in spriteAnimDataTableB. */ void setSpriteAnimFrameWithDataB(void *sprite, s32 frameIndex) { setSpriteAnimFrame(sprite, frameIndex, spriteAnimDataTableB[frameIndex]); }

