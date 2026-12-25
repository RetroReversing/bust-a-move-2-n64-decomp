#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 connectedPadMask;

/* Returns the bits of padMask that correspond to controllers currently connected. */ s32 getConnectedPadBits(s32 padMask) {
    return connectedPadMask & padMask;
}

