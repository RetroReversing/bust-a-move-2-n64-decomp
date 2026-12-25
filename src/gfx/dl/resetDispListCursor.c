#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gfxCursor;
extern s32 gDispListBase;

/* Points the display list base and the graphics write cursor at the same address, restarting the display list. */ void resetDispListCursor(s32 dispList) {
    gDispListBase = dispList;
    gfxCursor = dispList;
}
