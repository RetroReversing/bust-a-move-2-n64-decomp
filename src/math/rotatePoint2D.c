#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8008F900 in Bust A Move '99 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Rotates the 2D point (*xPtr, *yPtr) by an angle given as 4.12 fixed-point sine and cosine. */ void rotatePoint2D(s32 *xPtr, s32 *yPtr, s32 sin, s32 cos) {
    s32 y;
    s32 x;

    x = *xPtr;
    y = *yPtr;
    *xPtr = (s32) ((x * cos) - (y * sin)) >> 0xC;
    *yPtr = (s32) ((x * sin) + (y * cos)) >> 0xC;
}

