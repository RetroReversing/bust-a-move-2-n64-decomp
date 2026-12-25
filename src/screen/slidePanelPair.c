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


s32 enableSpriteDraw();
/* Slides a left and right sprite pair in or out (open == 1), plays the transition cue, waits for the CD status and the panel to finish stepping. */ s32 slidePanelPair(Actor *panel, s32 open) {
    u8 cdStatus[8];
    Actor *leftSprite;
    Actor *rightSprite;

    leftSprite = panel->unk30;
    enableSpriteDraw(panel);
    rightSprite = panel->unk34;
    panel->unk28 = 1;
    panel->unk4 = 0;
    if (open == 1) {
        leftSprite->unk28 = -0x152;
        leftSprite->unk2A = -0x28;
        leftSprite->unk18->unk4 = 0x40;
        rightSprite->unk28 = 0x60;
        rightSprite->unk2A = -0x28;
        rightSprite->unk18->unk4 = 0x40;
        panel->unk48 = open;
        setSpriteAnimFrame(leftSprite, 0, 0);
    } else {
        leftSprite->unk28 = 0x52;
        leftSprite->unk2A = -0x28;
        leftSprite->unk18->unk4 = 0x800040;
        rightSprite->unk28 = -0x160;
        rightSprite->unk2A = -0x28;
        rightSprite->unk18->unk4 = 0x800040;
        panel->unk48 = -1;
        setSpriteAnimFrame(leftSprite, 2, 0);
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

