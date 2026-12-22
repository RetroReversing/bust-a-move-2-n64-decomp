#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007E740[];
extern s16 D_8007E784[];
extern s32 *D_8007E768[];

void setActorAnimIndex(void *arg0, s32 arg1) {
    s32 index;

    if (arg1 == 10) {
        setSpriteAnimFrame(arg0, 0, D_8007E740);
    } else {
        index = D_8007E784[arg1];
        setSpriteAnimFrame(arg0, index, D_8007E768[index]);
    }
}

