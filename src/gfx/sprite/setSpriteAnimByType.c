#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007E670[];
extern s16 D_8007E6B4[];
extern s32 *D_8007E698[];

/* Sets a sprite's animation from its type: type 10 uses the base animation table, others look up their animation index first. */ void setSpriteAnimByType(void *sprite, s32 animType) {
    s32 animIndex;

    if (animType == 10) {
        setSpriteAnimFrame(sprite, 0, D_8007E670);
    } else {
        animIndex = D_8007E6B4[animType];
        setSpriteAnimFrame(sprite, animIndex, D_8007E698[animIndex]);
    }
}

