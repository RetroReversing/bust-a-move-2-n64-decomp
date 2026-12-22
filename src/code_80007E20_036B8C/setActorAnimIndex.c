#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007E740[];
extern s16 D_8007E784[];
extern s32 *D_8007E768[];

/* Sets the actor's sprite animation from animId; animId 10 uses the default animation table entry. */ void setActorAnimIndex(void *actor, s32 animId) {
    s32 frameIndex;

    if (animId == 10) {
        setSpriteAnimFrame(actor, 0, D_8007E740);
    } else {
        frameIndex = D_8007E784[animId];
        setSpriteAnimFrame(actor, frameIndex, D_8007E768[frameIndex]);
    }
}

