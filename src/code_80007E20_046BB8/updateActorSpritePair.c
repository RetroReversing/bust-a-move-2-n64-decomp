#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; char pad8[0x7C]; s32 unk84; } SpriteInfo;
typedef struct Actor {
    s32 unk0; s32 unk4; char pad8[0x10]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[4];
    struct Actor *unk30; struct Actor *unk34; char pad38[0xC]; s16 unk44; s16 unk46; s16 unk48;
} Actor;
s32 advanceSpriteAnim();
s32 setSpriteAnimFrame();

/* Runs a two-phase slide for an actor's left and right sprites: the left sprite moves first, then the right one, and the actor returns to idle once the left sprite's animation has finished. */ void updateActorSpritePair(Actor *actor, s32 frameStep) {
    Actor *leftSprite = actor->unk30;
    Actor *rightSprite = actor->unk34;
    s32 t;

    t = ++actor->unk4;
    switch (actor->unk28) {
    case 1:
        if (t < 0x3D) {
            leftSprite->unk28 += actor->unk44 * 3;
            leftSprite->unk2A += 0;
        }
        if (t >= 0x37) {
            setSpriteAnimFrame(rightSprite, 0, 0);
            actor->unk28 = 2;
        }
        break;
    case 2:
        if (t < 0x3D) {
            leftSprite->unk28 += actor->unk44 * 3;
            leftSprite->unk2A += 0;
        }
        if (t < 0x77) {
            rightSprite->unk28 -= actor->unk44 * 3;
            rightSprite->unk2A += 0;
        }
        if (*(s16 *) &leftSprite->unk34 == 0) {
            actor->unk28 = 0;
        }
        break;
    }
    advanceSpriteAnim(leftSprite, frameStep);
    advanceSpriteAnim(rightSprite, frameStep);
}

