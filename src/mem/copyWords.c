#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008CC88 in Bust A Move '99 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies size bytes from src to dst one 32-bit word at a time; size is rounded down to whole words. */ void copyWords(s32 *dst, s32 *src, s32 size) {
    char *dstCursor;
    char *srcCursor;
    s32 word;
    s32 wordCount;

    dstCursor = dst;
    srcCursor = src;
    wordCount = size >> 2;
    if (wordCount != 0) {
        do {
            wordCount -= 1;
            word = *(s32 *)srcCursor;
            srcCursor += 4;
            *(s32 *)dstCursor = word;
            dstCursor += 4;
        } while (wordCount != 0);
    }
}

