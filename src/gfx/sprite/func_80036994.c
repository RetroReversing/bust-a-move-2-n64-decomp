#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Sprite {
    u8 pad0[0x1C];
    s16 unk1C;
    u8 pad1E[0x16];
    s16 unk34;
    u8 pad36[0xE];
    struct Sprite *unk44;
    s16 unk48;
    s16 unk4A;
} Sprite;
s32 nextRandom(void);
void advanceSpriteAnim(Sprite *, Sprite *);
void setSpriteAnimFrame(Sprite *, s16, s32);

/* Advances a sprite and its child animation while the game state is idle; a parent sprite at rest with flag 1 starts a random idle animation (frames 7-12). */ void func_80036994(Sprite *parent, Sprite *gameState) {
    if (gameState->unk1C == 0) {
        advanceSpriteAnim(parent, gameState);
        if (parent->unk34 == 0 && parent->unk4A == 1) {
            setSpriteAnimFrame(parent, nextRandom() % 6 + 7, 0);
        }
        advanceSpriteAnim(parent->unk44, gameState);
    }
}

