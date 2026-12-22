#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct {
    u8 p0[8];
    s16 x8;
    s16 xA;
    u8 pC[0x28 - 0xC];
    s16 x28;
    s16 x2A;
    s32 x2C;
} Spr;
struct Act;
typedef struct {
    u8 p0[0x1C];
    void (*f1C)(struct Act *, R *);
} VT;
typedef struct Act {
    VT *vt;
    u8 p4[0x20];
    s16 x24;
    u8 p26[2];
    s16 x28;
} Act;
typedef struct {
    u8 p0[0x88];
    s16 x88;
    u8 p8A[0xA0 - 0x8A];
    s32 xA0;
    s32 xA4;
    u8 pA8[0x84C - 0xA8];
    Spr *x84C;
    Spr *x850;
} Game;
typedef struct {
    u8 p0[4];
    u32 x4;
    u8 p8[0x10];
    Game *x18;
    u8 p1C[0xC];
    Act *x28;
    Act *x2C;
    u8 p30[8];
    Act *x38;
    u8 p3C[4];
    Spr *x40;
    Spr *x44;
    Spr *x48;
    u8 p4C[8];
    Spr *x54;
    u8 p58[8];
    Spr *x60;
    Spr *x64;
    u8 p68[4];
    u16 x6C;
    u8 p6E[6];
    Spr *x74;
    Spr *x78;
    Spr *x7C[4];
    Spr *x8C[4];
    Spr *x9C;
    Spr *xA0;
    Spr *xA4[2];
    s16 xAC;
    u16 xAE;
    u8 pB0[8];
    Spr *xB8[2][3];
    Spr *xD0[3];
    Spr *xDC;
    Spr *xE0;
    u8 pE4[4];
    Spr *xE8;
    Spr *xEC;
    s16 xF0;
    u8 pF2[0x120 - 0xF2];
    Spr *x120;
    Spr *x124;
    Spr *x128;
    u8 p12C[4];
    Spr *x130;
    Spr *x134;
    Spr *x138;
    Spr *x13C;
} O;
extern char D_80000648[];
extern char D_8000064C[];
extern char D_80000668[];
extern s16 D_8007BA98;
extern s16 D_8007BA9A;
extern s16 D_8007BA9C;
extern s16 D_8007BAA0;
extern s16 D_8007BAA6;
extern s16 D_8007C5B8[2][3];
extern s32 D_8007C5B0;
extern s16 D_8007C458[];
extern s16 D_8007C928[];
extern Spr *D_800B1640;
extern Spr *D_800B1644;
void drawSpriteObject(Spr *, s32, s32);
void func_800662CC(Spr *, s32, s32);
void wrapAnimCounters(Spr *, s32, s32);
void setObjectText(Spr *, char *);
void drawHudNumber(Spr *, s32, s32);
void drawLargeTextString(Spr *, s32, s32);
void drawNumber(Spr *, s32, s32);
void drawTextString(Spr *, s32, s32);
void drawPackedText(Spr *, s32, s32);
void func_80003D94(Spr *, R *);
void drawHudSegments(void);
s32 func_80062CA4(s32);

#define GFX(r) (r)->x1C[(r)->x2C], (r)->x2C

void func_80009258(O *o, R *r) {
    s32 i;
    s32 j;

    o->x38->vt->f1C(o->x38, r);
    o->x28->vt->f1C(o->x28, r);
    o->x2C->vt->f1C(o->x2C, r);
    drawSpriteObject(o->x74, GFX(r));
    if (o->x28->x28 < 6 && o->x2C->x28 < 6) {
        setObjectText(o->x44, D_80000648);
        o->x54->x2C = o->x18->xA0;
        setObjectText(o->x48, D_8000064C);
        o->xEC->x2C = o->x18->xA4;
    } else if (o->x28->x28 == 8 || o->x2C->x28 == 8) {
        setObjectText(o->x44, D_80000668);
        setObjectText(o->x48, D_80000668);
        o->x54->x2C = o->x28->x24;
        o->xEC->x2C = o->x28->x24;
    }
    if (o->x28->x28 == 8 || o->x2C->x28 == 8) {
        if (o->x28->x24 == 10) {
            o->x60->x28 = 0;
            o->x60->xA = 0x20;
        } else {
            o->x60->x28 = -16;
            o->x60->xA = 0x20;
        }
        setObjectText(o->x44, D_80000668);
        setObjectText(o->x48, D_80000668);
        o->x54->x2C = o->x28->x24;
        o->xEC->x2C = o->x28->x24;
        o->x60->x2C = o->x28->x24;
        drawHudNumber(o->x60, GFX(r));
        drawLargeTextString(o->x64, GFX(r));
    }
    if (D_8007BA98 == 0) {
        o->x54->x28 = -0x3C;
        o->x54->xA = D_8007BAA0;
        o->xEC->x28 = 0x84;
        o->xEC->xA = D_8007BAA0;
        o->x44->x28 = -0x8A;
        o->x44->xA = D_8007BAA0;
        o->x48->x28 = 0x36;
        o->x48->xA = D_8007BAA0;
        o->x78->x8 = -8;
        o->x78->xA = D_8007BAA0 + 6;
        drawNumber(o->x54, GFX(r));
        drawNumber(o->xEC, GFX(r));
        drawTextString(o->x44, GFX(r));
        drawTextString(o->x48, GFX(r));
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 3; j++) {
                o->xB8[i][j]->x28 = D_8007C5B8[i][j];
                o->xB8[i][j]->x2A = D_8007BAA0 - 1;
                if (j < o->x18->x88) {
                    func_80003D94(o->xB8[i][j], r);
                }
            }
        }
        drawSpriteObject(o->x78, GFX(r));
    }
    drawNumber(o->xDC, GFX(r));
    drawNumber(o->xE0, GFX(r));
    if (o->xAC != 0) {
        for (i = 0; i < 4; i++) {
            drawSpriteObject(o->x7C[i], GFX(r));
        }
        for (i = 0; i < 4; i++) {
            drawSpriteObject(o->x8C[i], GFX(r));
        }
    }
    if (o->xAE != 0 && o->xAE < 0xEE) {
        func_800662CC(o->x9C, GFX(r));
        func_800662CC(o->xA0, GFX(r));
        func_800662CC(o->xA4[o->xF0], GFX(r));
    }
    func_80003D94(o->xE8, r);
    if (!(o->x4 & 0x3F)) {
        D_8007C5B0 = (D_8007C5B0 + 1) & 1;
    }
    if (D_8007C458[o->x6C & 0xF] != 0) {
        wrapAnimCounters(o->x40, GFX(r));
    }
    if (D_8007BA9A != 0) {
        drawPackedText(D_800B1644, GFX(r));
        func_80003D94(o->x18->x84C, r);
        if (D_8007BA9C != 0) {
            drawHudSegments();
            func_80003D94(o->x18->x850, r);
        }
        if (D_8007BAA6 != 0) {
            func_80003D94(o->x134, r);
            drawPackedText(o->x138, GFX(r));
            drawPackedText(o->x13C, GFX(r));
            func_80003D94(o->x130, r);
        }
    }
    func_80003D94(o->x120, r);
    func_80003D94(o->x124, r);
    drawPackedText(o->x128, GFX(r));
    for (i = 0; i < 2; i++) {
        if (func_80062CA4(i + 1) == 0) {
            D_800B1640->x28 = D_8007C928[i];
            D_800B1640->xA = 0;
            drawPackedText(D_800B1640, GFX(r));
        }
    }
}

