#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; s32 pad; } Off;
typedef struct { s16 on; u16 flags; } Mark;
typedef struct { u8 p0[4]; s32 x4; } Sub;
typedef struct { u8 p0[4]; s32 x4; s16 x8, xA; u8 pC[0xC]; Sub *x18; u8 p1C[0xC]; s16 x28, x2A; } Spr;
typedef struct { u8 p0[0x84]; s32 x84; } Tbl;
typedef struct {
    s32 x0;
    s32 x4;
    u8 p8[0x10];
    Tbl *x18;
    u8 p1C[0xC];
    s16 x28;
    u8 p2A[0x22];
    Spr *x4C;
    Spr *x50;
    Spr *x54;
    u8 p58[0xC];
    Spr *x64;
    u8 p68[0x10];
    Mark x78[28];
    s32 xE8;
    u8 pEC[0x16];
    s16 x102, x104, x106, x108, x10A, x10C, x10E, x110;
} O;
extern s32 stageLabelId;
extern s32 approachLabelId;
extern s32 stageIntroResult;
extern s32 D_800B170C;
extern u8 D_80001148[];
extern u8 D_80001150[];
extern Off stageOffsets[];
s32 createTextObject(s16, s16, s32, u8 *);
void setSpriteAnimFrameWithDataC(Spr *, s32);
void playAudioCue(s32, s32, s32);
void cdControl(s32, s32, u8 *);
void stepScreen(O *);
void stopAudioPlayer(s32);
void freeSpriteObject(s32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// Starts the "STAGE n / IS APPROACHING" intro for stage lv: places the stage
// sprites from its offset table, waits for the banner to finish and returns the stage number.
s32 startStageIntro(O *game, s32 stage, s32 count) {
    u8 status[8];
    s32 clampedX;

    stageLabelId = createTextObject(0, 0, 0, D_80001148);
    approachLabelId = createTextObject(0x48, 0, 0, D_80001150);
    stageIntroResult = 0;
    game->x28 = 1;
    game->x4 = 0;
    D_800B170C = 0xFFFF;
    clampedX = ABS(stageOffsets[stage].x) > 224 ? 224 : ABS(stageOffsets[stage].x);
    {
        s32 chosen;
        if (stageOffsets[stage].x < 0) {
            chosen = -clampedX;
        } else {
            chosen = clampedX;
        }
        game->x102 = chosen;
    }
    game->x104 = stageOffsets[stage].y > 224 ? 224 : stageOffsets[stage].y;
    game->x106 = 1;
    game->x10C = count - 1;
    game->x108 = stage;
    game->xE8 = 0xFFFF;
    game->x110 = 0;
    game->x10E = 0;
    game->x4C->x8 = game->x102 - (s16)(stageOffsets[stage].x + 0x31);
    game->x4C->xA = game->x104 - stageOffsets[stage].y;
    game->x50->x8 = game->x102 - (s16)(stageOffsets[stage].x + 0x21);
    game->x50->xA = game->x104 - (s16)(stageOffsets[stage].y - 0x20);
    game->x4C->x4 = 0x800000;
    game->x50->x4 = 0x800000;
    game->x54->x8 = game->x102 - (s16)(stageOffsets[stage].x + 0x58);
    game->x54->xA = game->x104 - (s16)(stageOffsets[stage].y + 0x18);
    setSpriteAnimFrameWithDataC(game->x64, game->x10C * 3);
    game->x64->x28 = -stageOffsets[stage].x + game->x102 - 0x80;
    game->x64->x2A = game->x104 - (s16)(stageOffsets[stage].y - 0x13);
    game->x64->x18->x4 = 0;
    game->x10A = 0;
    game->x78[stage].on = 1;
    playAudioCue(game->x18->x84, 3, 1);
    do {
        cdControl(1, 0, status);
    } while (!(status[0] & 0x80));
    while (game->x28 != 0) {
        stepScreen(game);
    }
    stopAudioPlayer(game->x18->x84);
    if (game->x106 > 0) {
        game->x78[stage].flags |= 2;
    } else {
        game->x78[stage].flags |= 1;
    }
    if (game->x108 >= 21) {
        game->x78[game->x108].on = 1;
    }
    freeSpriteObject(approachLabelId);
    freeSpriteObject(stageLabelId);
    return stageIntroResult + 1;
}

