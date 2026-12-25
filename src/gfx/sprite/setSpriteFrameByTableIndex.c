#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s16 D_8007FD00[];

/* Looks up a frame in D_8007FD00 and sets it on the sprite; index 0 does nothing. */ void setSpriteFrameByTableIndex(void *sprite, s32 tableIndex) {
    if (tableIndex != 0) {
        setSpriteAnimFrame(sprite, D_8007FD00[tableIndex], 0);
    }
}

