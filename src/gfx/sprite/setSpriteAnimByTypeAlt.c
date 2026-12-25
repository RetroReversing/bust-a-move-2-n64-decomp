#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007E7F0[];
extern s16 D_8007E834[];
extern s32 *D_8007E818[];

/* Sets a sprite's animation from its type: type 10 uses the base animation table, others look up their animation index first. */ void setSpriteAnimByTypeAlt(void *sprite, s32 animType) {
    s32 animIndex;

    if (animType == 10) {
        setSpriteAnimFrame(sprite, 0, D_8007E7F0);
    } else {
        animIndex = D_8007E834[animType];
        setSpriteAnimFrame(sprite, animIndex, D_8007E818[animIndex]);
    }
}

