#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007E5A8[];
extern s16 D_8007E600[];
extern s32 *D_8007E5D8[];

/* Stores the actor's state and switches it to that state's animation. State 10 uses the fixed first animation. */ void setActorAnimState(void *actor, s32 state) {
    s32 frameSet;

    if (state == 10) {
        setSpriteAnimFrame(actor, 0, D_8007E5A8);
    } else {
        frameSet = D_8007E600[state];
        setSpriteAnimFrame(actor, frameSet, D_8007E5D8[frameSet]);
    }
    *(s16 *) ((u8 *) actor + 0x46) = state;
}

