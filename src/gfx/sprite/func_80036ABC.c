#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Sprite {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x14];
    s16 unk34;
    u8 pad36[0xE];
    struct Sprite *unk44;
    s16 unk48;
    s16 unk4A;
} Sprite;
s32 setSpriteAnimFrame();
extern s32 D_8007EA08[];
extern s16 D_8007EA54[];
extern s32 *D_8007EA38[];
extern s32 D_8007EA30[];

/* Sets a sprite's animation for its state (state 10 uses the base table), records the state, and when the child sprite is idle, gives it animation frame 13. */ void func_80036ABC(Sprite *parent, s32 animState) {
    s32 frameIdx;

    if (animState == 10) {
        setSpriteAnimFrame(parent, 0, D_8007EA08);
    } else {
        frameIdx = D_8007EA54[animState];
        setSpriteAnimFrame(parent, frameIdx, D_8007EA38[frameIdx]);
    }
    parent->unk4A = animState;
    if (parent->unk44->unk34 == 0) {
        parent->unk44->unk1C = parent->unk1C;
        setSpriteAnimFrame(parent->unk44, 13, D_8007EA30);
    }
}

