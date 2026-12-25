#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007EC38[];
extern s16 D_8007EC80[];
extern s32 *D_8007EC60[];

/* Stores the sprite's state and switches it to the matching animation; state 10 uses the default animation table. */ void setSpriteAnimState(void *sprite, s32 state) {
    s32 animIndex;

    if (state == 10) {
        setSpriteAnimFrame(sprite, 0, D_8007EC38);
    } else {
        animIndex = D_8007EC80[state];
        setSpriteAnimFrame(sprite, animIndex, D_8007EC60[animIndex]);
    }
    *(s16 *) ((u8 *) sprite + 0x48) = state;
}

