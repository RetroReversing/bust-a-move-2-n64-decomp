#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0xC]; s16 xC, xE; u8 p10[4]; s16 x14, x16; } Lyr;
typedef struct { u8 p0[8]; s16 x8, xA; u8 pC[0x1C]; s16 x28, x2A; } Spr;
typedef struct { u8 p0[0x28]; s16 x28, x2A; u8 p2C[0x14]; Lyr *x40; Lyr *x44; u8 p48[8]; s16 x50, x52, x54; } Win;
typedef struct { u8 p0[0x58]; s16 x58; u8 p5A[0x7E2]; s16 x83C; } Snd;
typedef struct {
    s32 x0;
    s32 x4;
    u8 p8[0x10];
    Snd *x18;
    u8 p1C[0xC];
    s16 state;
    u8 p2A[2];
    Lyr *x2C;
    Lyr *x30;
    Lyr *x34;
    Spr *x38[5][3];
    u8 p74[8];
    Win *x7C;
    u8 p80[0x14];
    Spr *x94;
    Spr *x98;
    Spr *x9C;
    Spr *xA0[3];
    Spr *xAC;
    u8 pB0[4];
    s32 xB4;
    s16 xB8, xBA, xBC, xBE;
} O;
extern s32 fireButtonMasks[];
extern s32 D_8007BA8C[];
extern u16 connectedPadCount;
s32 getCombinedPadButtons(void);
void setSpriteFrameFromTable(Spr *, s32);
void setMenuElementFrame(Snd *, s32);

#define MOVE(p, dx, dy) ((p)->xC += (dx), (p)->xE += (dy))
#define MOVEA(p, dx, dy) ((p)->x28 += (dx), (p)->xA += (dy))
#define MOVEB(p, dx, dy) ((p)->x28 += (dx), (p)->x2A += (dy))

/* Per-frame update for the select menu: reads pad input, moves the cursor and slides the panels, and advances the menu state. */ void updateSelectMenu(O *menu, s32 padInput) {
    s32 buttonMask;
    s32 i;
    s32 j;
    s32 scrollDir = 4;

    padInput |= getCombinedPadButtons();
    switch (menu->state) {
        case 1:
            if (!(menu->xB4 & 0x200) && (padInput & 0x200)) {
                setSpriteFrameFromTable(menu->xA0[menu->xB8], 0);
                if (menu->xB8 > 0) {
                    menu->xB8--;
                    MOVE(menu->x7C->x40, -0x60, 0);
                } else if (connectedPadCount != 2) {
                    setMenuElementFrame(menu->x18, 8);
                } else {
                    menu->xB8 = 2;
                    MOVE(menu->x7C->x40, 0xC0, 0);
                }
                setSpriteFrameFromTable(menu->xA0[menu->xB8], 1);
            } else if (!(menu->xB4 & 0x100) && (padInput & 0x100)) {
                setSpriteFrameFromTable(menu->xA0[menu->xB8], 0);
                if (menu->xB8 < 2) {
                    if (menu->xB8 == 1 && connectedPadCount != 2) {
                        setMenuElementFrame(menu->x18, 8);
                    } else {
                        menu->xB8++;
                        MOVE(menu->x7C->x40, 0x60, 0);
                    }
                } else {
                    menu->xB8 = 0;
                    MOVE(menu->x7C->x40, -0xC0, 0);
                }
                setSpriteFrameFromTable(menu->xA0[menu->xB8], 1);
            }
            if (!(menu->xB4 & (buttonMask = fireButtonMasks[padInput >> 16] | 0x1000)) && (padInput & buttonMask)) {
                if (menu->xB8 != 0) {
                    menu->state = 2;
                    menu->xBE = 0;
                    menu->xBA = 1;
                    menu->x7C->x44->xC = -0x10;
                    menu->x7C->x44->xE = 0xF8;
                    menu->x7C->x50 = -0xEE;
                    menu->x7C->x52 = -0x78;
                    setMenuElementFrame(menu->x18, 10);
                } else {
                    menu->xBE = 0;
                    setMenuElementFrame(menu->x18, 11);
                    menu->state = 5;
                    menu->x18->x58 = menu->x18->x83C - 1;
                }
            }
            break;
        case 2:
            scrollDir = -4;
        case 3:
            MOVE(menu->x30, 0, scrollDir);
            for (i = 0; i < 3; i++) {
                for (j = 0; j < 3; j++) {
                    MOVEA(menu->x38[i][j], 0, scrollDir);
                }
            }
            MOVE(menu->x34, 0, scrollDir);
            for (i = 0; i < 3; i++) {
                MOVEA(menu->x38[menu->xB8 + 2][i], 0, scrollDir);
            }
            MOVE(menu->x7C->x40, 0, scrollDir);
            MOVE(menu->x7C->x44, 0, scrollDir);
            for (i = 0; i < 3; i++) {
                MOVEB(menu->xA0[i], 0, scrollDir);
            }
            MOVEA(menu->x94, 0, scrollDir);
            MOVEA(menu->x98, 0, scrollDir);
            MOVEA(menu->x9C, 0, scrollDir);
            MOVEA(menu->xAC, 0, scrollDir);
            if (++menu->xBE >= 60) {
                menu->xBC = 0x30C;
                if (menu->state == 2) {
                    menu->state = 4;
                } else {
                    menu->state = 1;
                }
            }
            break;
        case 4:
            if (!(menu->xB4 & 0x800) && (padInput & 0x800)) {
                if (menu->xBA > 0) {
                    menu->xBA--;
                    MOVE(menu->x7C->x44, 0, -0x40);
                } else {
                    menu->xBA = 2;
                    MOVE(menu->x7C->x44, 0, 0x80);
                }
            } else if (!(menu->xB4 & 0x400) && (padInput & 0x400)) {
                if (menu->xBA < 2) {
                    menu->xBA++;
                    MOVE(menu->x7C->x44, 0, 0x40);
                } else {
                    menu->xBA = 0;
                    MOVE(menu->x7C->x44, 0, -0x80);
                }
            }
            if (!(menu->xB4 & (buttonMask = fireButtonMasks[padInput >> 16] | 0x1000)) && (padInput & buttonMask)) {
                menu->xBE = 0;
                setMenuElementFrame(menu->x18, 11);
                menu->state = 6;
                menu->x18->x58 = menu->x18->x83C - 1;
            }
            if (!(menu->xB4 & D_8007BA8C[padInput >> 16]) && (padInput & D_8007BA8C[padInput >> 16])) {
                menu->xBE = 0;
                menu->state = 3;
                menu->x7C->x50 = menu->xB8 * 0x60 - 0xE0;
                menu->x7C->x52 = -0xBC;
            }
            break;
    }
    menu->xB4 = padInput;
}

