#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gfxCursor;
extern s32 gDispListBase;

/* Points the display list base and the graphics write cursor at the same address, restarting the display list. */ void resetDispListCursor(s32 dispList) {
    gDispListBase = dispList;
    gfxCursor = dispList;
}

