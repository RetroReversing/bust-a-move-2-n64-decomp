#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern u8 D_800AF1AB;
extern Gfx *gfxCursor;
extern s16 sTintActive;
extern u8 D_800B52B0;

/* Appends display-list commands that tint following sprites by r/g/b (0x80 = no tint).
 * Sets sTintActive when a tint command is emitted. */
void setSpriteTint(s32 r, s32 g, s32 b) {
    Gfx *cmd1;
    Gfx *cmd2;
    Gfx *cmd3;
    Gfx *cmd4;
    Gfx *cmd5;
    Gfx *cmd6;
    s32 a;

    sTintActive = 0;
    if (r == 0x80 && g == 0x80 && b == 0x80) {
        if (D_800AF1AB != 0) {
            sTintActive = 1;
            cmd1 = gfxCursor++;
            cmd1->w0 = 0xB900031D;
            cmd1->w1 = 0x504240;
            cmd2 = gfxCursor++;
            cmd2->w0 = 0xFB000000;
            cmd2->w1 = D_800B52B0;
            cmd3 = gfxCursor++;
            cmd3->w0 = 0xFCFFD3FF;
            cmd3->w1 = 0xFFA4FE7F;
        }
        return;
    }
    r <<= 1;
    if (r > 0xFF) {
        r = 0xFF;
    }
    g <<= 1;
    if (g > 0xFF) {
        g = 0xFF;
    }
    b <<= 1;
    if (b > 0xFF) {
        b = 0xFF;
    }
    if (D_800AF1AB != 0) {
        a = D_800B52B0;
        cmd4 = gfxCursor++;
        cmd4->w0 = 0xB900031D;
        cmd4->w1 = 0x504240;
    } else {
        a = 0xFF;
    }
    sTintActive = 1;
    cmd5 = gfxCursor++;
    cmd5->w0 = 0xFB000000;
    cmd5->w1 = (r << 24) | ((g & 0xFF) << 16) | ((b & 0xFF) << 8) | a;
    cmd6 = gfxCursor++;
    cmd6->w0 = 0xFC50D2A1;
    cmd6->w1 = 0xFFA7FFFF;
}

