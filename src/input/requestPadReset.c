#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 padResetRequested;

/* Requests a controller reset by setting the pad-reset flag. */ void requestPadReset(void) {
    padResetRequested = 1;
}

