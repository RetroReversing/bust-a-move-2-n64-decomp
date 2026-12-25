#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s32 fontGlyphs;
extern void *fbDrawPtr;

/* Draws one 16x16 font glyph at the framebuffer cursor, with a shadow offset, then advances the cursor. Code 1 is a 10-pixel space. */
void drawGlyph(s32 charCode, s16 color, s16 shadowColor) {
    s32 rowNum;
    s32 col;
    s16 *dst;
    u16 *row;

    if (charCode == 1) {
        fbDrawPtr = (u8 *)fbDrawPtr + 0xA;
    } else {
        if ((u32)(charCode - 0xF) >= 0x33U) {
            charCode = 0x3B;
        }
        row = (u16 *)(fontGlyphs + ((charCode - 0xF) << 5));
        dst = fbDrawPtr;
        for (rowNum = 0; rowNum < 0x10; rowNum++) {
            for (col = 15; col >= 0; col--) {
                if (((s32)*row >> col) & 1) {
                    dst[0] = color;
                    dst[0x281] = shadowColor;
                }
                dst++;
            }
            dst += 0x270;
            row++;
        }
        fbDrawPtr = (u8 *)fbDrawPtr + 0x20;
    }
}
