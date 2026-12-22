#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; char pad8[0x7C]; s32 unk84; } SpriteInfo;
typedef struct Actor {
    s32 unk0; s32 unk4; char pad8[0x10]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[4];
    struct Actor *unk30; struct Actor *unk34; char pad38[0xC]; s16 unk44; s16 unk46; s16 unk48;
} Actor;
s32 advanceSpriteAnim();
s32 setSpriteAnimFrame();

/* Per-frame update for a sprite-pair slide: moves the left sprite during the first phase, then moves the right sprite, and ends the slide once the left sprite's animation has stopped. */ /* Per-frame update for a sprite-pair slide: moves the left sprite during the first phase, then starts the right sprite's move and ends the slide when it arrives. */ void updateSpritePairSlide(Actor *actor, s32 arg1) {
    Actor *left = actor->unk30;
    Actor *right = actor->unk34;
    s32 time;

    time = ++actor->unk4;
    switch (actor->unk28) {
    case 1:
        if (time < 0x37) {
            left->unk28 += actor->unk44 * 3;
            left->unk2A += 0;
        }
        if (time >= 0x3E) {
            if (actor->unk44 < 0) {
                setSpriteAnimFrame(right, 3, 0);
            } else {
                setSpriteAnimFrame(right, 1, 0);
            }
            actor->unk28 = 2;
        }
        break;
    case 2:
        if (time < 0x7D) {
            right->unk28 -= actor->unk44 * 3;
            right->unk2A += 0;
        }
        if (*(s16 *) &left->unk34 == 0) {
            actor->unk28 = 0;
        }
        break;
    }
    advanceSpriteAnim(left, arg1);
    advanceSpriteAnim(right, arg1);
}

