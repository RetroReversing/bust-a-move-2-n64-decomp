#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; char pad8[0x7C]; s32 unk84; } SpriteInfo;
typedef struct Actor {
    s32 unk0; s32 unk4; char pad8[0x10]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[4];
    struct Actor *unk30; struct Actor *unk34; char pad38[0xC]; s16 unk44; s16 unk46; s16 unk48;
} Actor;
s32 setSpriteAnimFrame();
s32 stepScreen();
s32 cdControl();
s32 playAudioCue();

/* Slides the actor's left and right sprites to their start or end positions, plays the transition cue, waits for the CD status and then steps the screen until the slide finishes. */ s32 runSpritePairSlideAlt2(Actor *actor, s32 direction) {
    u8 cdStatus[8];
    Actor *left = actor->unk30;
    Actor *right = actor->unk34;

    actor->unk28 = 1;
    actor->unk4 = 0;
    if (direction == 1) {
        left->unk28 = -0x14A;
        left->unk2A = -0x28;
        left->unk18->unk4 = 0x40;
        right->unk28 = 0x5C;
        right->unk2A = -0x28;
        right->unk18->unk4 = 0x40;
        actor->unk48 = direction;
        setSpriteAnimFrame(left, 0, 0);
    } else {
        left->unk28 = 0x4A;
        left->unk2A = -0x28;
        left->unk18->unk4 = 0x800040;
        right->unk28 = -0x15C;
        right->unk2A = -0x28;
        right->unk18->unk4 = 0x800040;
        actor->unk48 = -1;
        setSpriteAnimFrame(left, 2, 0);
    }
    playAudioCue(actor->unk18->unk84, 4, 1);
    do {
        cdControl(1, 0, cdStatus);
    } while (!(cdStatus[0] & 0x80));
    while (actor->unk28 != 0) {
        stepScreen(actor);
    }
    return 0;
}

