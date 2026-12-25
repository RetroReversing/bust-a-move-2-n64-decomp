#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct {
    u8 p0[0xA];
    s16 xA;
    u8 pC[0x18 - 0xC];
    u8 r;
    u8 g;
    u8 b;
    u8 p1B[0x28 - 0x1B];
    s16 x28;
    s16 x2A;
    s32 x2C;
} Spr;
typedef struct {
    u8 p0[0x28];
    s16 x28;
    u8 p2A[2];
    Spr *x2C;
    u8 p30[4];
    Spr *x34;
    Spr *x38;
    Spr *x3C;
    Spr *x40[11];
    Spr *x6C[3];
    Spr *x78[2];
    Spr *x80[4];
    Spr *x90[3];
    Spr *x9C[3];
    Spr *xA8;
    u8 pAC[0xCC - 0xAC];
    Spr *xCC;
    u8 pD0[0xD8 - 0xD0];
    s16 xD8;
    s16 xDA[9];
    s16 xEC;
    s16 xEE;
    u8 pF0[0xF8 - 0xF0];
    s16 xF8;
} O;
void drawSpriteRecords(Spr *, R *);
void setSpriteAnimFrame(Spr *, s32, void *);
void drawPackedText(Spr *, s32, s32);
void drawSignedNumber(Spr *, s32, s32);
void drawNumber(Spr *, s32, s32);
void wrapAnimCounters(Spr *, s32, s32);

#define RGB(s, x, y, z) ((s)->r = (x), (s)->g = (y), (s)->b = (z))

/* Draws the settings menu for one frame: highlights the current row, colours each option's choices, and draws the value numbers and the second-page entries. */ void drawSettingsMenu(O *o, R *r) {
    s32 gfx = r->x1C[r->x2C];
    s32 cur = r->x2C;
    s32 i;
    s32 j;
    u8 r1, g1, b1;
    u8 r2, g2, b2;

    drawSpriteRecords(o->x34, r);
    switch (o->x28) {
        case 1:
            o->x38->x28 = -0x98;
            o->x38->x2A = (o->xD8 << 4) - 0x80;
            for (i = 0; i < 11; i++) {
                if (o->xD8 == i) {
                    if (i == 10) {
                        r1 = 0x44; g1 = 0x80; b1 = 0x80;
                    } else {
                        r1 = 0x80; g1 = 0x80; b1 = 0x44;
                    }
                } else {
                    if (i == 10) {
                        r1 = 0; g1 = 0x44; b1 = 0x44;
                    } else {
                        r1 = 0x44; g1 = 0x44; b1 = 0;
                    }
                }
                RGB(o->x40[i], r1, g1, b1);
                drawPackedText(o->x40[i], gfx, cur);
            }
            for (i = 0; i < 9; i++) {
                if (o->xD8 == i) {
                    r1 = 0x80; g1 = 0x20; b1 = 0;
                    r2 = 0x44; g2 = 0; b2 = 0;
                } else {
                    r1 = 0; g1 = 0x80; b1 = 0x44;
                    r2 = 0; g2 = 0x44; b2 = 0x44;
                }
                switch (i) {
                    case 0:
                        for (j = 0; j < 3; j++) {
                            if (o->xDA[i] == j) {
                                RGB(o->x6C[j], r1, g1, b1);
                            } else {
                                RGB(o->x6C[j], r2, g2, b2);
                            }
                            drawPackedText(o->x6C[j], gfx, cur);
                        }
                        break;
                    case 1:
                        for (j = 0; j < 3; j++) {
                            if (o->xDA[i] == j) {
                                RGB(o->xA8, r1, g1, b1);
                            } else {
                                RGB(o->xA8, r2, g2, b2);
                            }
                            o->xA8->x28 = j * 32;
                            o->xA8->xA = -0x30;
                            o->xA8->x2C = (j + 1) * 3;
                            drawSignedNumber(o->xA8, gfx, cur);
                        }
                        break;
                    case 2:
                        for (j = 0; j < 3; j++) {
                            if (o->xDA[i] == j) {
                                RGB(o->xA8, r1, g1, b1);
                            } else {
                                RGB(o->xA8, r2, g2, b2);
                            }
                            o->xA8->x28 = j * 32;
                            o->xA8->xA = -0x20;
                            o->xA8->x2C = j + 1;
                            drawSignedNumber(o->xA8, gfx, cur);
                        }
                        break;
                    case 3:
                        for (j = 0; j < 7; j++) {
                            if (o->xDA[i] == j) {
                                RGB(o->xA8, r1, g1, b1);
                            } else {
                                RGB(o->xA8, r2, g2, b2);
                            }
                            o->xA8->x28 = j * 16;
                            o->xA8->xA = -0x10;
                            o->xA8->x2C = j;
                            drawSignedNumber(o->xA8, gfx, cur);
                        }
                        break;
                    case 4:
                        for (j = 0; j < 7; j++) {
                            if (o->xDA[i] == j) {
                                RGB(o->xA8, r1, g1, b1);
                            } else {
                                RGB(o->xA8, r2, g2, b2);
                            }
                            o->xA8->x28 = j * 16;
                            o->xA8->xA = 0;
                            o->xA8->x2C = j;
                            drawSignedNumber(o->xA8, gfx, cur);
                        }
                        break;
                    case 5:
                        for (j = 0; j < 2; j++) {
                            if (o->xDA[i] == j) {
                                RGB(o->x78[j], r1, g1, b1);
                            } else {
                                RGB(o->x78[j], r2, g2, b2);
                            }
                            drawPackedText(o->x78[j], gfx, cur);
                        }
                        break;
                    case 6:
                        RGB(o->xA8, r1, g1, b1);
                        o->xA8->x28 = 0x20;
                        o->xA8->xA = 0x20;
                        o->xA8->x2C = o->xDA[i];
                        drawSignedNumber(o->xA8, gfx, cur);
                        break;
                    case 7:
                        RGB(o->xA8, r1, g1, b1);
                        o->xA8->x28 = 0x20;
                        o->xA8->xA = 0x30;
                        o->xA8->x2C = o->xDA[i];
                        drawSignedNumber(o->xA8, gfx, cur);
                        break;
                    case 8:
                        RGB(o->x80[o->xDA[i]], r1, g1, b1);
                        drawPackedText(o->x80[o->xDA[i]], gfx, cur);
                        break;
                }
            }
            break;
        case 2:
            drawPackedText(o->x40[9], gfx, cur);
            RGB(o->x90[o->xEC], 0x80, 0x78, 0);
            drawPackedText(o->x90[o->xEC], gfx, cur);
            RGB(o->x9C[o->xEE], 0x80, 0x78, 0);
            drawPackedText(o->x9C[o->xEE], gfx, cur);
            o->x3C->x28 = 0;
            o->x3C->x2A = -0x28;
            setSpriteAnimFrame(o->x3C, o->xEE + 5, 0);
            drawSpriteRecords(o->x3C, r);
            o->x3C->x28 = -0x88;
            o->x3C->x2A = -0x28;
            setSpriteAnimFrame(o->x3C, o->xEC + 5, 0);
            drawSpriteRecords(o->x3C, r);
            o->x38->x28 = -0x98;
            o->x38->x2A = -0x80;
            break;
    }
    if (o->xF8 >= 0) {
        o->xCC->x2C = o->xF8;
        drawNumber(o->xCC, gfx, cur);
    }
    drawSpriteRecords(o->x38, r);
    wrapAnimCounters(o->x2C, gfx, cur);
}

