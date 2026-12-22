#include "common_local_source_201863464044.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern u8 D_800AF1AB;
extern Gfx *D_800EE254;
extern s16 D_800F3B80;
extern u8 D_800B52B0;

void func_8005D0E8(s32 r, s32 g, s32 b) {
    Gfx *gp_1;
    Gfx *gp_2;
    Gfx *gp_3;
    Gfx *gp_4;
    Gfx *gp_5;
    Gfx *gp_6;
    s32 a;

    D_800F3B80 = 0;
    if (r == 0x80 && g == 0x80 && b == 0x80) {
        if (D_800AF1AB != 0) {
            D_800F3B80 = 1;
            gp_1 = D_800EE254++;
            gp_1->w0 = 0xB900031D;
            gp_1->w1 = 0x504240;
            gp_2 = D_800EE254++;
            gp_2->w0 = 0xFB000000;
            gp_2->w1 = D_800B52B0;
            gp_3 = D_800EE254++;
            gp_3->w0 = 0xFCFFD3FF;
            gp_3->w1 = 0xFFA4FE7F;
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
        gp_4 = D_800EE254++;
        gp_4->w0 = 0xB900031D;
        gp_4->w1 = 0x504240;
    } else {
        a = 0xFF;
    }
    D_800F3B80 = 1;
    gp_5 = D_800EE254++;
    gp_5->w0 = 0xFB000000;
    gp_5->w1 = (r << 24) | ((g & 0xFF) << 16) | ((b & 0xFF) << 8) | a;
    gp_6 = D_800EE254++;
    gp_6->w0 = 0xFC50D2A1;
    gp_6->w1 = 0xFFA7FFFF;
}
