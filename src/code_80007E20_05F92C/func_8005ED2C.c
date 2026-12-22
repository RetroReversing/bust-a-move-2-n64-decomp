#include "common_local_source_201863464049.h"

typedef struct { char pad0[8]; u16 w; u16 h; char padC[2]; u8 xoff; u8 yoff; } Sprite;
extern s16 D_800EE2A2;
extern s16 D_800F5FE8;
extern u8 *D_800EE278;
extern u16 *D_800F6F84;
void func_8005ABD8(void *, void *, s32);

void func_8005ED2C(s32 x, s32 y, u8 *src, u16 *palArg, Sprite *spr) {
    u8 *dst;
    u16 *pal;
    s32 h, w, xoff, yoff;
    s32 i;
    s32 c, lo;

    if (D_800EE2A2 != 0) {
        dst = D_800EE278;
        pal = palArg;
        func_8005ABD8(D_800F6F84 + 0xF0, palArg, 0x20);
        yoff = spr->yoff;
        h = spr->h;
        xoff = spr->xoff;
        w = spr->w;
        y += D_800F5FE8;
        if (y < 0) {
            yoff -= y;
            src -= y << 10;
            y = 0;
        }
        src += yoff << 10;
        dst += y << 10;
        dst += x;
        for (; h != 0; h--, src += 0x400, dst += 0x400) {
            for (i = 0; i < w; i += 2) {
                c = src[(i + xoff) >> 1];
                lo = c & 0xF;
                c >>= 4;
                if (pal[c] & 1) {
                    dst[i] = c - 0x10;
                }
                if (pal[lo] & 1) {
                    dst[i + 1] = lo - 0x10;
                }
            }
        }
    }
}
