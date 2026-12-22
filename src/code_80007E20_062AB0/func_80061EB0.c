#include "common_local_source_201863464088.h"

extern s16 D_800EE2A0;
extern s16 D_800AF1AE;
extern u8 *D_800EE278;
extern u16 *D_800F6F84;
void *func_8005AF50(s32, s32);
void func_8005ABD8(void *, void *, s32);

void func_80061EB0(void) {
    u8 *dst;
    u16 *pal;
    u16 *pal2;
    u8 *src;
    u8 *p;
    s32 x, y;
    s32 c, lo, hi;

    D_800AF1AE = 0;
    if (D_800EE2A0 != 0) {
        dst = D_800EE278;
        pal = D_800F6F84;
        pal2 = func_8005AF50(0, 0x1EE);
        src = func_8005AF50(0x330, 0);
        func_8005ABD8(pal + 0xE0, pal2, 0x20);
        for (y = 0xF0; y != 0; y--, src += 0x400, dst += 0x400) {
            for (x = 0; x < 0x140; x += 2) {
                c = src[x >> 1];
                lo = c & 0xF;
                c >>= 4;
                if ((pal2[c] & 1) && !(pal[dst[x]] & 1)) {
                    dst[x] = c - 0x20;
                }
                if ((pal2[lo] & 1) && !(pal[dst[x + 1]] & 1)) {
                    dst[x + 1] = lo - 0x20;
                }
            }
        }
    }
}
