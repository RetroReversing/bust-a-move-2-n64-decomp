#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void setSpriteAnimFrame(void *, s32, s32); extern s32 D_8007E1AC[];
/* Sets the sprite's animation frame to frameIndex, passing the animData entry at that index in D_8007E1AC. */ void setSpriteAnimFrameWithData(void *sprite, s32 frameIndex) { setSpriteAnimFrame(sprite, frameIndex, D_8007E1AC[frameIndex]); }

