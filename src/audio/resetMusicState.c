#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 sMusicState;
extern s8 sMusicRequest;
extern s8 D_800B01E6;

/* Resets the music state to idle (3), clears the pending request, and zeroes the flag at 0x800B01E6. */ void resetMusicState(void) {
    sMusicState = 3;
    D_800B01E6 = 0;
    sMusicRequest = 0;
}
