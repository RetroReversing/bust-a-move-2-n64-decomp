#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007EEB8[];
extern s16 D_8007EF0C[];
extern s32 *D_8007EEE0[];

/* Alternate of setSpriteAnimForState: picks the animation for a sprite state and stores the state at +0x46. */ void setSpriteAnimForStateAlt(void *sprite, s32 state) {
    s32 animIndex;

    if (state == 10) {
        setSpriteAnimFrame(sprite, 0, D_8007EEB8);
    } else {
        animIndex = D_8007EF0C[state];
        setSpriteAnimFrame(sprite, animIndex, D_8007EEE0[animIndex]);
    }
    *(s16 *) ((u8 *) sprite + 0x46) = state;
}

