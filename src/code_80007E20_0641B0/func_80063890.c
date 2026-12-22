#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void formatBlocks(s32, s32 *);
void drawText(s32 *, s32, s32, s32);
extern s32 fbDrawPtr;

void func_80063890(s32 arg0) {
    s32 sp10;
    s32 i;
    s32 j;
    s32 base;

    formatBlocks(arg0 & 0xFFFF, &sp10);
    fbDrawPtr = 0x8037FB2C;
    i = 0;
    do {
        j = 0;
        do {
            ((u16 *)0x8037FB2C)[(i * 0x280) + j] = 0;
            j++;
        } while (j < 0x30);
        i++;
    } while (i < 0x10);
    drawText(&sp10, 3, 0xFFFF, 1);
}

