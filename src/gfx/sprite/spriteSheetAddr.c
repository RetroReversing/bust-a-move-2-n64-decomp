#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8008AF1C in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char spriteSheetBase[];

/* Returns the address of texel (x, y) in the 512-pixel-wide 16bpp sprite sheet; x bit 9 selects the second 512-row bank. */ void *spriteSheetAddr(s32 x, s32 y) {
    s32 pageX;
    s32 bankOffset;

    pageX = x;
    bankOffset = 0;
    if (pageX & 0x200) {
        pageX &= 0x1FF;
        bankOffset = 0x80000;
    }
    return ((bankOffset + spriteSheetBase) + (pageX * 2)) + (y << 0xA);
}

