#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007EB78[];
extern s16 D_8007EBD0[];
extern s32 *D_8007EBA0[];

/* Sets a sprite's animation for a state (10 selects the default frames) and records the state at +0x46. */
void setSpriteStateAnim(void *sprite, s32 state) {
    s32 index;

    if (state == 10) {
        setSpriteAnimFrame(sprite, 0, D_8007EB78);
    } else {
        index = D_8007EBD0[state];
        setSpriteAnimFrame(sprite, index, D_8007EBA0[index]);
    }
    *(s16 *) ((u8 *) sprite + 0x46) = state;
}

