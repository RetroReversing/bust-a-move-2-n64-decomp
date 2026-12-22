#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[4]; s32 x4; u16 x8, xA; u8 pC[0xC]; u8 r, g, b; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; } Sub;
typedef struct { u8 p0[0x52]; s16 x52; } Ply;
typedef struct { s16 x, y, a, b; } Off;
typedef struct {
    u8 p0[4];
    u32 x4;
    u8 p8[0x10];
    s32 x18;
    u8 p1C[0xC];
    s16 x28;
    u8 p2A[2];
    Spr *x2C;
    Spr *x30;
    Spr *x34[6];
    Spr *x4C[2];
    Spr *x54;
    Spr *x58;
    Spr *x5C;
    Spr *x60;
    Sub *x64;
    u8 p68[4];
    Ply *x6C;
    u8 p70[0x78];
    s32 xE8;
    u8 pEC[0x1A];
    s16 x106, x108, x10A, x10C, x10E, x110;
} O;
extern void *approachLabelId;
extern s32 stageIntroResult;
extern s32 D_800B170C;
extern s32 fireButtonMasks[];
extern s32 D_8007FBC8[];
extern Off stageOffsets[];
void setObjectText(void *, u8 *);
void setSpriteAnimFrameWithDataC(void *, s32);
void setMenuElementFrame(s32, s32);
void linkObjects(O *, Ply *);
void updateNameEntryInput(Ply *, s32);
#define MOVE(p, dx, dy) ((p)->x8 += (dx), (p)->xA += (dy))

/* Per-frame update for the name-entry screen: pad input moves the A-Z letter cursor, confirms or cancels, and runs the stage-select and list states. */ void updateNameEntry(O *screen, s32 pad) {
    u8 text[2];
    s32 buttonMask;
    s32 letterIdx;
    s32 i;

    if (screen->x4 >= 0x3D || screen->x28 != 1) {
        if (screen->x28 == 5) {
            if (!(D_800B170C & 0x200) && (pad & 0x200)) {
                letterIdx = stageIntroResult - 1;
                if (letterIdx < 0) {
                    letterIdx = 0;
                }
                stageIntroResult = letterIdx;
            } else if (!(D_800B170C & 0x100) && (pad & 0x100)) {
                stageIntroResult = (stageIntroResult + 1 > 26) ? 26 : stageIntroResult + 1;
            }
            if (stageIntroResult < 26) {
                text[0] = stageIntroResult + 'A';
            } else {
                text[0] = '?';
            }
            text[1] = 0;
            setObjectText(approachLabelId, text);
            if (!(D_800B170C & (buttonMask = fireButtonMasks[pad >> 16] | 0x1000)) && (pad & buttonMask)) {
                screen->x28 = 0;
            }
        } else if (screen->x28 == 1) {
            if (pad & 0x200) {
                if (screen->x106 < 0) {
                    screen->x106 = 1;
                    screen->x4C[0]->x4 = 0x800000;
                    screen->x4C[1]->x4 = 0x800000;
                    MOVE(screen->x4C[0], -0x30, 0);
                    MOVE(screen->x54, -0x70, 0);
                    screen->x64->x18->x4 = 0x800000;
                    screen->x10A = 7;
                    setSpriteAnimFrameWithDataC(screen->x64, screen->x10C * 3 + 1);
                    setMenuElementFrame(screen->x18, 3);
                }
            } else if ((pad & 0x100) && screen->x106 > 0) {
                screen->x106 = -1;
                screen->x4C[0]->x4 = 0;
                screen->x4C[1]->x4 = 0;
                MOVE(screen->x4C[0], 0x30, 0);
                MOVE(screen->x54, 0x70, 0);
                screen->x64->x18->x4 = 0;
                screen->x10A = 7;
                setSpriteAnimFrameWithDataC(screen->x64, screen->x10C * 3 + 1);
                setMenuElementFrame(screen->x18, 3);
            }
            buttonMask = fireButtonMasks[pad >> 16] | 0x1000;
            if (!(screen->xE8 & buttonMask) && (pad & buttonMask)) {
                screen->x4 = 0;
                if (screen->x10A != 0) {
                    screen->x10A = 1;
                }
                setSpriteAnimFrameWithDataC(screen->x64, screen->x10C * 3 + 2);
                screen->x28 = 2;
            }
            if ((pad & 0xFFFF) && screen->xE8 != pad) {
                if (D_8007FBC8[screen->x10E] & pad) {
                    if (++screen->x10E >= 4) {
                        screen->x10E = 0;
                        screen->x110 = 1;
                    }
                } else {
                    screen->x10E = 0;
                }
            }
            if (screen->x108 == 0 && screen->x110 != 0 && (pad & 0x30) == 0x30) {
                for (i = 0; i < 2; i++) {
                    screen->x4C[i]->r = 0x40;
                    screen->x4C[i]->g = 0x40;
                    screen->x4C[i]->b = 0x40;
                }
                for (i = 0; i < 6; i++) {
                    screen->x34[i]->r = 0x40;
                    screen->x34[i]->g = 0x40;
                    screen->x34[i]->b = 0x40;
                }
                screen->x30->r = 0x40;
                screen->x30->g = 0x40;
                screen->x30->b = 0x40;
                screen->x2C->r = 0x40;
                screen->x2C->g = 0x40;
                screen->x2C->b = 0x40;
                screen->x54->r = 0x40;
                screen->x54->g = 0x40;
                screen->x54->b = 0x40;
                screen->x58->r = 0x40;
                screen->x58->g = 0x40;
                screen->x58->b = 0x40;
                screen->x5C->r = 0x40;
                screen->x5C->g = 0x40;
                screen->x5C->b = 0x40;
                screen->x60->r = 0x40;
                screen->x60->g = 0x40;
                screen->x60->b = 0x40;
                screen->x64->x18->r = 0x40;
                screen->x64->x18->g = 0x40;
                screen->x64->x18->b = 0x40;
                linkObjects(screen, screen->x6C);
                screen->x28 = 4;
                screen->x6C->x52 = 1;
            }
        } else if (screen->x28 == 2 || screen->x28 == 3) {
            buttonMask = fireButtonMasks[pad >> 16] | 0x1000;
            if (!(screen->xE8 & buttonMask) && (pad & buttonMask)) {
                if (screen->x28 != 3) {
                    if (screen->x106 > 0) {
                        screen->x108 = stageOffsets[screen->x108].a;
                    } else {
                        screen->x108 = stageOffsets[screen->x108].b;
                    }
                    stageIntroResult = screen->x108 - 1;
                }
                screen->x28 = 0;
            }
        } else if (screen->x28 == 4) {
            updateNameEntryInput(screen->x6C, pad);
        }
    }
    screen->xE8 = pad;
    D_800B170C = pad;
}

