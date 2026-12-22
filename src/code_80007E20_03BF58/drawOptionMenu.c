#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xA]; s16 y; u8 padC[0xC]; u8 r, g, b; u8 pad1B[0xD]; s16 x; s16 pad2A; s32 num; } Spr;
typedef struct { u8 pad0[0x1C]; s32 unk1C[4]; s32 cur; } Gfx;
typedef struct {
    u8 pad0[0x2C]; Spr *unk2C[2]; Spr *unk34[2]; Spr *unk3C; u8 unk40[0x18]; Spr *unk58[2]; Spr *unk60; u8 pad64[4]; Spr *unk68; Spr *unk6C; u8 pad70[8]; s16 unk78[2]; s16 unk7C;
} Obj;

void drawSpriteRecords(Spr *, Gfx *);
void drawNumber(Spr *, s32, s32);
void drawTextString(Spr *, s32, s32);
void drawLargeTextString(Spr *, s32, s32);
void noopRowFill();
void drawSpriteObject(Spr *, s32, s32);
void wrapAnimCounters(Spr *, s32, s32);

/* Draws the two option rows (highlighted when selected), the value text, and the menu sprites. */ void drawOptionMenu(Obj *arg0, Gfx *arg1) {
    s32 gfx = arg1->unk1C[arg1->cur];
    s32 cur = arg1->cur;
    s32 row;

    for (row = 0; row < 2; row++) {
        if (arg0->unk7C == row) {
            arg0->unk58[row]->r = 0x80;
            arg0->unk58[row]->g = 0x80;
            arg0->unk58[row]->b = 0x80;
            arg0->unk60->r = 0x80;
            arg0->unk60->g = 0x80;
            arg0->unk60->b = 0x80;
        } else {
            arg0->unk58[row]->r = 0x50;
            arg0->unk58[row]->g = 0x50;
            arg0->unk58[row]->b = 0x50;
            arg0->unk60->r = 0x50;
            arg0->unk60->g = 0x50;
            arg0->unk60->b = 0x50;
        }
        arg0->unk60->x = 0x40;
        arg0->unk60->y = row << 5;
        arg0->unk60->num = arg0->unk78[row] + 1;
        drawTextString(arg0->unk58[row], gfx, cur);
        drawNumber(arg0->unk60, gfx, cur);
    }
    drawSpriteRecords(arg0->unk68, arg1);
    drawLargeTextString(arg0->unk6C, gfx, cur);
    noopRowFill(arg0->unk40, gfx, 0);
    for (row = 0; row < 2; row++) {
        drawSpriteObject(arg0->unk2C[row], gfx, cur);
        drawSpriteObject(arg0->unk34[row], gfx, cur);
    }
    wrapAnimCounters(arg0->unk3C, gfx, cur);
}

