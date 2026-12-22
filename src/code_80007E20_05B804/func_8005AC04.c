#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8008CCB4 in Bust A Move '99 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Fills size bytes at dst with a 32-bit value, one word at a time (size is rounded down to words) */ void func_8005AC04(s32 *dst, s32 value, s32 size) {
    char *cursor;
    s32 wordCount;

    cursor = dst;
    wordCount = size >> 2;
    if (wordCount != 0) {
        do {
            *(s32 *)cursor = value;
            wordCount -= 1;
            cursor += 4;
        } while (wordCount != 0);
    }
}

