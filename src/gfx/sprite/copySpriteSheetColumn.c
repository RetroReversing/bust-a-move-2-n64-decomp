#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *spriteSheetAddr();

/* Copies eight 32-bit words, one per 0x400-byte row, from a source image into the sprite sheet at dstX. */ void copySpriteSheetColumn(s32 dstX, s32 unused, s32 src, s32 srcX, s32 srcY) {
    char *dst;
    char *srcPtr;
    s32 word;
    s32 i;

    dst = spriteSheetAddr(dstX >> 2);
    i = 0;
    srcPtr = src + (srcX >> 1) + (srcY << 0xA);
    do {
        i += 1;
        word = *(s32 *)srcPtr;
        srcPtr += 0x400;
        *(s32 *)dst = word;
        dst += 0x400;
    } while (i < 8);
}

