#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s32 fontGlyphs;
extern void *fbDrawPtr;

void func_80064500(s32 arg0, s16 arg1, s16 arg2) {
    s32 i;
    s32 bit;
    s16 *dst;
    u16 *row;

    if (arg0 == 1) {
        fbDrawPtr = (u8 *)fbDrawPtr + 0xA;
    } else {
        if ((u32)(arg0 - 0xF) >= 0x33U) {
            arg0 = 0x3B;
        }
        row = (u16 *)(fontGlyphs + ((arg0 - 0xF) << 5));
        dst = fbDrawPtr;
        for (i = 0; i < 0x10; i++) {
            for (bit = 15; bit >= 0; bit--) {
                if (((s32)*row >> bit) & 1) {
                    dst[0] = arg1;
                    dst[0x281] = arg2;
                }
                dst++;
            }
            dst += 0x270;
            row++;
        }
        fbDrawPtr = (u8 *)fbDrawPtr + 0x20;
    }
}

