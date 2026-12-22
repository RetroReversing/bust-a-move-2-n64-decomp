#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; char pad8[0x7C]; s32 unk84; } SpriteInfo;
typedef struct { char pad0[0x14]; s16 unk14; s16 unk16; } Offset;
typedef struct Actor {
    s32 unk0; s32 unk4; char pad8[0x10]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[4];
    struct Actor *unk30; struct Actor *unk34; char pad38[0xC]; s16 unk44; s16 unk46; s16 unk48;
} Actor;
s32 setSpriteAnimFrame();
s32 stepScreen();
s32 cdControl();
s32 enableSpriteDraw();
s32 playAudioCue();

/* Slides a left and right sprite pair in or out (open == 1), plays the transition cue, waits for the CD status and the panel to finish stepping. The right sprite travels slightly further than slidePanelPair. */ s32 slidePanelPairWide(Actor *panel, s32 open) {
    u8 cdStatus[8];
    Actor *left;
    Actor *right;

    panel->unk4 = 0;
    enableSpriteDraw();
    panel->unk28 = 1;
    left = panel->unk30;
    right = panel->unk34;
    if (open == 1) {
        left->unk28 = -0x152;
        left->unk2A = -0x28;
        left->unk18->unk4 = 0x40;
        right->unk28 = 0x6c;
        right->unk2A = -0x28;
        right->unk18->unk4 = 0x40;
        panel->unk48 = open;
        setSpriteAnimFrame(left, 0, 0);
    } else {
        left->unk28 = 0x52;
        left->unk2A = -0x28;
        left->unk18->unk4 = 0x800040;
        right->unk28 = -0x16c;
        right->unk2A = -0x28;
        right->unk18->unk4 = 0x800040;
        panel->unk48 = -1;
        setSpriteAnimFrame(left, 2, 0);
    }
    playAudioCue(panel->unk18->unk84, 4, 1);
    do {
        cdControl(1, 0, cdStatus);
    } while (!(cdStatus[0] & 0x80));
    while (panel->unk28 != 0) {
        stepScreen(panel);
    }
    return 0;
}

