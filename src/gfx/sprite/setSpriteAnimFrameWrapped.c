#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void setSpriteAnimFrame(void *, s32, s32);
extern s32 D_8007D5A0[];
/* Sets the sprite's animation frame, mapping frame 10 to frame 0 and passing the frame's anim data. */ void setSpriteAnimFrameWrapped(void *sprite, s32 frameIndex) {
    if (frameIndex == 0xA) {
        frameIndex = 0;
    }
    setSpriteAnimFrame(sprite, frameIndex, D_8007D5A0[frameIndex]);
}

