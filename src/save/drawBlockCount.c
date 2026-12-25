#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void formatBlocks(s32, s32 *);
void drawText(s32 *, s32, s32, s32);
extern s32 fbDrawPtr;

/* Clears a 48x16 pixel box in the draw buffer at 0x8037FB2C, then draws the block count (capped at 999) as three glyphs in white with a shadow. */ void drawBlockCount(s32 blocks) {
    s32 glyphs;
    s32 row;
    s32 col;
    s32 base;

    formatBlocks(blocks & 0xFFFF, &glyphs);
    fbDrawPtr = 0x8037FB2C;
    row = 0;
    do {
        col = 0;
        do {
            ((u16 *)0x8037FB2C)[(row * 0x280) + col] = 0;
            col++;
        } while (col < 0x30);
        row++;
    } while (row < 0x10);
    drawText(&glyphs, 3, 0xFFFF, 1);
}

