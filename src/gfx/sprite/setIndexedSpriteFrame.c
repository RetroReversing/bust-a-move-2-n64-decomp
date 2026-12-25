#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void setSpriteAnimFrame(void *, s32, s32);
extern s32 D_8007D660[];
/* Sets the sprite's frame from a 10-entry table, wrapping frame 10 back to frame 0. */ void setIndexedSpriteFrame(void *sprite, s32 frameIndex) {
    if (frameIndex == 0xA) {
        frameIndex = 0;
    }
    setSpriteAnimFrame(sprite, frameIndex, D_8007D660[frameIndex]);
}

