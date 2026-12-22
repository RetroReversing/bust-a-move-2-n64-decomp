#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 row;
    u8 count;
} GlyphRun;

extern u16 *fontGlyphs;
extern GlyphRun glyphRuns[3];

// Clears the glyph buffer, then unpacks 13-bit font rows from the packed
// bitstream in ROM into fontGlyphs, one 16-entry row per glyph line.
void unpackFontGlyphs(u16 *buf) {
    u32 *packed = (u32 *)0xB0000B74;
    s32 bitCount = 0;
    u32 bitWord = packed[-1];
    s32 clearIdx;
    s32 glyph;
    u32 run;
    s32 bit;
    u16 *dst;

    fontGlyphs = buf;
    for (clearIdx = 0x33F; clearIdx >= 0; clearIdx--) {
        *buf++ = 0;
    }
    for (run = 0; run < 3; run++) {
        dst = &fontGlyphs[glyphRuns[run].row * 16 + 2];
        for (glyph = 0; glyph < glyphRuns[run].count; glyph++) {
            for (bit = 0; bit < 14; bit++) {
                bitCount += 13;
                if (bitCount & ~31) {
                    bitCount &= 31;
                    *dst = (bitWord << bitCount) & 0x1FFF;
                    bitWord = *packed++;
                    if (bitCount == 0) {
                        goto next;
                    }
                }
                *dst |= (bitWord >> (32 - bitCount)) & 0x1FFF;
            next:
                dst++;
            }
            dst += 2;
            bitCount += 2;
        }
    }
}
