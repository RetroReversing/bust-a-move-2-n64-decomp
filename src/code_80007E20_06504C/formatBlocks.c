#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Formats a block count (capped at 999) as three font glyphs, with leading zeros shown as blanks. */ void formatBlocks(u16 blocks, u8 *glyphs) {
    u16 hundreds;
    u32 remainder;
    u16 tens;

    if (blocks >= 1000) {
        blocks = 999;
    }
    hundreds = blocks / 100;
    glyphs[0] = hundreds + 0xF + (blocks >= 100);
    remainder = blocks % 100;
    glyphs[2] = blocks % 10 + 0x10;
    tens = remainder / 10;
    glyphs[1] = tens + 0xF + (blocks >= 10);
}

