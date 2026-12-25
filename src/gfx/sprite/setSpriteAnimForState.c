#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007EDE8[];
extern s16 D_8007EE34[];
extern s32 *D_8007EE10[];

/* Selects the animation for a sprite state (state 10 uses the default table) and stores the state at +0x46. */ void setSpriteAnimForState(void *sprite, s32 state) {
    s32 animIndex;

    if (state == 10) {
        setSpriteAnimFrame(sprite, 0, D_8007EDE8);
    } else {
        animIndex = D_8007EE34[state];
        setSpriteAnimFrame(sprite, animIndex, D_8007EE10[animIndex]);
    }
    *(s16 *) ((u8 *) sprite + 0x46) = state;
}

