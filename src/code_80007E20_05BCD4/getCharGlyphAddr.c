#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 spriteSheetBase[];
/* Returns the address of the glyph data for one character: digits, capital letters, a few punctuation marks and W-Z in the extra table. Returns NULL for space and unknown characters. */
s32 *getCharGlyphAddr(s32 ch) {
    u8 *workBuf;
    u8 *p;
    u8 *base;
    s32 digitIdx;
    s32 letterIdx;
    s32 wzIdx;

    if (ch != ' ') {
        workBuf = spriteSheetBase;
        p = workBuf + 0x380;
        base = workBuf + 0x6380;
        digitIdx = ch - '0';
        if ((u32) digitIdx < 10) {
            return (s32 *) (digitIdx * 4 + (s32) base);
        }
        base = workBuf + 0x63A8;
        letterIdx = ch - 'A';
        if ((u32) letterIdx < 22) {
            return (s32 *) (letterIdx * 4 + (s32) base);
        }
        wzIdx = ch - 'W';
        if ((u32) wzIdx < 4) {
            base = p + 0xA000;
            return (s32 *) (wzIdx * 4 + (s32) base);
        }
        base = p;
        switch (ch) {
        case 44: return (s32 *) (base + 0x2078);
        case 58: return (s32 *) (base + 0xA010);
        case 46: return (s32 *) (base + 0xA014);
        case 39: return (s32 *) (base + 0xA018);
        case 33: return (s32 *) (base + 0xA01C);
        }
    }
    return NULL;
}
