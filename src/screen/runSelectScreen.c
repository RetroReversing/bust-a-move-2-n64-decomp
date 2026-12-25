#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0xC]; s16 xC, xE; u8 p10[4]; s16 x14, x16; } Lyr;
typedef struct { u8 p0[8]; s16 x8, xA; u8 pC[0x1C]; s16 x28, x2A; } Spr;
typedef struct { u8 p0[0x28]; s16 x28, x2A; u8 p2C[0x14]; Lyr *x40; Lyr *x44; u8 p48[8]; s16 x50, x52, x54; } Win;
typedef struct { s16 x, y; } Pos;
typedef struct { u8 p0[0x84]; s32 x84; } Tbl;
typedef struct {
    s32 x0;
    s32 x4;
    u8 p8[0x10];
    Tbl *x18;
    u8 p1C[0xC];
    s16 state;
    u8 p2A[2];
    Lyr *x2C;
    Lyr *x30;
    Lyr *x34;
    Spr *x38[3][3];
    Spr *x5C[2][3];
    u8 p74[8];
    Win *x7C;
    u8 p80[0x20];
    Spr *xA0[3];
    u8 pAC[8];
    s32 xB4;
    s16 xB8, xBA, xBC;
} O;
extern u8 D_800F1A30[];
extern s32 D_800EF348;
extern s16 D_8007F79C[3][3];
extern s16 D_8007F7B0[2][3];
extern Pos D_8007F7BC[];
s32 cdStreamOpen(u8 *);
s32 cdStreamTick(s32, u8 *);
void releaseHandleStub(s32);
void cdStreamApply(s32);
void freeGameBlockWithPayload(s32);
void setSelectSpriteFrame(Win *, s32);
void setSpriteFrameFromTable(Spr *, s32);
void playAudioCue(s32, s32, s32);
void cdControl(s32, s32, u8 *);
void clearSfxMuteRequest(void);
void stepScreen(O *);
void stopAudioPlayer(s32);

/* Loads the select-screen data from CD, lays out its layers and sprites, then runs frames until the state clears. */ s32 runSelectScreen(O *sel) {
    s32 stream;
    s32 row;
    s32 col;
    u8 status[8];

    stream = cdStreamOpen(D_800F1A30);
    while (cdStreamTick(stream, D_800F1A30) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    freeGameBlockWithPayload(stream);
    sel->x4 = 0;
    sel->state = 1;
    sel->x2C->x14 = 0;
    sel->x2C->x16 = 0;
    sel->x30->xC = 0;
    sel->x30->xE = 0;
    sel->x34->xC = 0;
    sel->x34->xE = 0xF0;
    sel->x7C->x28 = -0x80;
    sel->x7C->x2A = -0xBC;
    sel->x7C->x50 = -0x80;
    sel->x7C->x52 = -0xBC;
    sel->x7C->x40->xC = 0;
    sel->x7C->x40->xE = 0;
    sel->x7C->x44->xC = -0x10;
    sel->x7C->x44->xE = 0xF8;
    setSelectSpriteFrame(sel->x7C, 0);
    sel->x7C->x54 = 0;
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            if (row != 0) {
                sel->x38[row][col]->x28 = row * 0x60 + (s16)(D_8007F79C[row][col] - 0x88);
                sel->x38[row][col]->xA = col * 24 - 0x20;
            } else {
                sel->x38[row][col]->x28 = D_8007F79C[0][col] - 0x88;
                sel->x38[row][col]->xA = col * 12 - 0x10;
            }
        }
    }
    for (row = 0; row < 2; row++) {
        for (col = 0; col < 3; col++) {
            sel->x5C[row][col]->x28 = D_8007F7B0[row][col];
            sel->x5C[row][col]->xA = col * 0x40 + 0xA8;
        }
    }
    for (row = 0; row < 3; row++) {
        sel->xA0[row]->x28 = D_8007F7BC[row].x;
        sel->xA0[row]->x2A = D_8007F7BC[row].y;
        setSpriteFrameFromTable(sel->xA0[row], 0);
    }
    setSpriteFrameFromTable(sel->xA0[1], 1);
    sel->xB4 = 0xFFFF;
    sel->xB8 = sel->xBA = 1;
    sel->xBC = 0x30C;
    playAudioCue(sel->x18->x84, 3, 1);
    do {
        cdControl(1, 0, status);
    } while (!(status[0] & 0x80));
    clearSfxMuteRequest();
    while (sel->state != 0) {
        stepScreen(sel);
    }
    stopAudioPlayer(sel->x18->x84);
    return 0;
}

