#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Zeroes the audio handle word that alClose tears down, so later calls see it as closed. */ void clearAudioHandle(s32 *handle) {
    *handle = 0;
}
