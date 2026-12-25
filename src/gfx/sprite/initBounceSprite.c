#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 initSpriteActor();
extern char D_80080A70[];

/* Initializes a bouncing sprite actor: sets its vtable and a left/right speed from the sign of direction, and flags rightward motion. */ void initBounceSprite(char *actor, s32 arg1, s32 direction) {
    initSpriteActor();
    *(char **)(actor + 0) = D_80080A70;
    *(s16 *)(actor + 0x40) = ((s32)(direction << 16) < 0) ? -2 : 2;
    if (*(s16 *)(actor + 0x40) > 0) {
        *(s32 *)(*(char **)(actor + 0x18) + 4) = 0x800000;
    }
}

