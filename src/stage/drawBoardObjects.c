#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Ball20 Ball20;
typedef struct {
    u8 pad[0x10];
    s32 x10;
    u8 pad14[8];
    s32 x1C[4];
    s32 x2C;
} Ctx20;
typedef struct {
    u8 pad[0x1C];
    void (*f1C)(Ball20 *, Ctx20 *);
} VT20;
struct Ball20 {
    VT20 *vt;
};
typedef struct {
    Ball20 *p;
    s16 type;
    s16 x6;
} Cell20;
typedef struct {
    u8 pad[0xA];
    s16 xA;
    u8 padC[0x1C];
    s16 x28;
    s16 x2A;
    s32 x2C;
} Spr20;
typedef struct {
    u8 pad[0x9C];
    s16 x9C;
} Gm20;
typedef struct {
    s16 a;
    s16 b;
} Pair20;
typedef struct {
    u8 pad0[0x18];
    Gm20 *x18;
    u8 pad1C[0xC];
    s16 x28;
    u8 pad2A[0xE];
    s16 x38;
    u8 pad3A[2];
    Spr20 *x3C[23];
    void *x98[2];
    void *xA0[6];
    void *xB8;
    u8 padBC[4];
    Cell20 *grid;
    u8 padC4[0x28];
    s16 xEC;
    u8 padEE[2];
    void *anim;
    u8 w;
    u8 h;
    u8 padF6[2];
    void *spr2[13];
    Pair20 p12C[13];
    u8 pad160[0x54];
    Spr20 *x1B4;
    Spr20 *x1B8;
    s16 x1BC;
    u8 pad1BE[2];
    void *x1C0;
    void *x1C4;
    void *x1C8;
    void *x1CC;
    void *x1D0;
    void *x1D4;
    s16 x1D8;
} Obj20;

extern s16 D_8007D9E8[];
extern s16 D_8007BA98;
extern u16 D_8007BAA0;
extern s16 ballUpdatesPaused;
extern u8 D_800AF1AA;
void drawTextString(void *, s32, s32);
void drawSpriteObject(void *, s32, s32);
void drawNumber(void *, s32, s32);
void setSpriteAnimFrameWithDataB(Spr20 *, s32);
void drawSpriteRecords(Spr20 *, Ctx20 *);

/* Draws the board's sprites, grid balls, and the pending-garbage icon row for one frame. */ void drawBoardObjects(Obj20 *o, Ctx20 *c) {
    s32 i;
    s32 j;
    s16 n;
    s32 iconCount;
    s32 iconTotal;
    Ball20 *b;

    if (o->x28 == 4 || o->x28 == 5) {
        for (i = 0; i < 13; i++) {
            if (o->p12C[i].b != 0) {
                do { do { drawTextString(o->spr2[i], c->x1C[c->x2C], c->x2C); } while (0); } while (0);
            }
        }
        if (o->x28 >= 5 && o->xEC != 0) {
            if (o->x18->x9C == 1) {
                if (o->x1D8 != 0 && o->x1D8 == o->x18->x9C) {
                    drawTextString(o->x1D4, c->x1C[c->x2C], c->x2C);
                } else {
                    drawSpriteObject(o->x1C8, c->x1C[c->x2C], c->x2C);
                    drawNumber(o->x1CC, c->x1C[c->x2C], c->x2C);
                }
                drawTextString(o->x1C0, c->x1C[c->x2C], c->x2C);
            }
            drawTextString(o->x1C4, c->x1C[c->x2C], c->x2C);
            drawNumber(o->x1D0, c->x1C[c->x2C], c->x2C);
        }
    }
    drawSpriteObject(o->xB8, c->x1C[c->x2C], c->x2C);
    if (ballUpdatesPaused == 0) {
        D_800AF1AA = 1;
        for (i = 0; i < o->w; i++) {
            for (j = 0; j < 13; j++) {
                b = (o->grid + i)[j * o->w].p;
                if (b != NULL) {
                    b->vt->f1C(b, c);
                }
            }
        }
        D_800AF1AA = 0;
    }
    n = o->x38;
    if (n != 0) {
        iconTotal = (s16)(n / 7) + (s16)(n % 7);
        iconCount = (iconTotal > 20) ? 20 : iconTotal;
        for (i = 0; i < iconCount; i++) {
            o->x3C[i]->x28 = (iconCount < (s16)(o->x38 / 7)) ? 0xC + i * 0x11 : 0xC + i * 0xB;
            o->x3C[i]->x2A = 0x37;
            if (i < (s16)(o->x38 / 7)) {
                setSpriteAnimFrameWithDataB(o->x3C[i], 1);
            } else {
                setSpriteAnimFrameWithDataB(o->x3C[i], 0);
            }
            drawSpriteRecords(o->x3C[i], c);
        }
    }
    if (o->x18->x9C == 1 && D_8007BA98 == 0) {
        o->x1B4->x28 = -0x1C;
        o->x1B4->xA = D_8007BAA0;
        o->x1B8->x28 = 0x19;
        o->x1B8->xA = D_8007BAA0;
        o->x1B8->x2C = D_8007D9E8[o->x1BC] + 1;
        drawTextString(o->x1B4, c->x1C[c->x2C], c->x2C);
        drawNumber(o->x1B8, c->x1C[c->x2C], c->x2C);
    }
}

