#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 viewOffsetX;
extern s32 viewOffsetY;

/* Stores the current view offset (X and Y) for the frame's drawing. */ void setViewOffset(s32 x, s32 y) {
    viewOffsetX = x;
    viewOffsetY = y;
}

