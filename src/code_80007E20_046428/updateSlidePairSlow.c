#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; char pad8[0x8b]; s32 unk84; } SpriteInfo;
typedef struct { char pad0[0x14]; s16 unk14; s16 unk16; } Offset;
typedef struct Actor {
    s32 unk0; s32 unk4; char pad8[0x10]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[4];
    struct Actor *unk30; struct Actor *unk34; char pad38[0xC]; Offset *unk44; s16 unk48;
} Actor;
s32 advanceSpriteAnim();
s32 setSpriteAnimFrame();

/* Slower variant of updateSlidePair: the same slide-apart and slide-back sequence over longer frame counts. */
void updateSlidePairSlow(Actor *pair, s32 animStep) {
    Actor *left = pair->unk30;
    Actor *right = pair->unk34;
    s32 time = ++pair->unk4;

    switch (pair->unk28) {
    case 1:
        if (time < 0x3d) {
            left->unk28 += pair->unk48 * 3;
            left->unk2A += 0;
        }
        if (time >= 0x5c) {
            setSpriteAnimFrame(right, 1, 0);
            pair->unk28 = 2;
        }
        break;
    case 2:
        if (time < 0x8b) {
            right->unk28 -= pair->unk48 * 3;
            right->unk2A += 0;
        }
        if (*(s16 *) &left->unk34 == 0) {
            pair->unk28 = 0;
        }
        break;
    }
    advanceSpriteAnim(left, animStep);
    advanceSpriteAnim(right, animStep);
    if (time % 6 == 0) {
        pair->unk44->unk14 += 1;
        pair->unk44->unk16 += 0;
    }
}

