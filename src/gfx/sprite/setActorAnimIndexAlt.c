#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007EF80[];
extern s16 D_8007EFC4[];
extern s32 *D_8007EFA8[];

/* Sets the actor's sprite animation from animId using the alternate table set; animId 10 uses the default entry. */ void setActorAnimIndexAlt(void *actor, s32 animId) {
    s32 frameIndex;

    if (animId == 10) {
        setSpriteAnimFrame(actor, 0, D_8007EF80);
    } else {
        frameIndex = D_8007EFC4[animId];
        setSpriteAnimFrame(actor, frameIndex, D_8007EFA8[frameIndex]);
    }
}

