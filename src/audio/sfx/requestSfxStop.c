#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 sfxStopRequest;

/* Asks the sound-effect system to stop playback by setting the stop-request flag. */ void requestSfxStop(void) {
    sfxStopRequest = 1;
}
