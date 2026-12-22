#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u16 *fbDrawPtr;
extern u16 *fontGlyphs;
extern u8 invalidTextFallback[];

/* Draws a string of font glyphs at fbDrawPtr: foreground pixels in fgColor, a one-pixel shadow in bgColor; code 1 skips 5 pixels, and unknown characters use glyph 0x3B. */ /* Draws a string of font glyphs at fbDrawPtr: foreground pixels in fg, a one-pixel shadow in bg; code 1 skips 5 pixels, and unknown characters become '?'. */ void func_80064598(u8 *text, s32 maxLen, u16 fgColor, u16 bgColor) {
    s32 hasInvalid = 0;
    s32 i;
    s32 ch;
    s32 y;
    s32 col;
    u16 *glyphRows;
    u16 *pixel;

    for (i = maxLen - 1; i != -1; i--) {
        if (*text == 0) {
            break;
        }
        if (*text < 0xF || *text > 0x41) {
            hasInvalid = 1;
        }
    }
    if (hasInvalid) {
        text = invalidTextFallback;
    }
    for (maxLen--; maxLen != -1; maxLen--) {
        if (*text == 0) {
            break;
        }
        ch = *text++;
        if (ch == 1) {
            fbDrawPtr += 5;
        } else {
            if (ch < 0xF || ch > 0x41) {
                ch = 0x3B;
            }
            glyphRows = fontGlyphs + (ch - 0xF) * 16;
            pixel = fbDrawPtr;
            for (y = 0; y < 16; y++) {
                for (col = 15; col >= 0; col--) {
                    if ((*glyphRows >> col) & 1) {
                        pixel[0] = fgColor;
                        pixel[0x281] = bgColor;
                    }
                    pixel++;
                }
                pixel += 0x270;
                glyphRows++;
            }
            fbDrawPtr += 0x10;
        }
    }
}

