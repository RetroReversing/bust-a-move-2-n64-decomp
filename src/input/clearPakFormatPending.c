#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 pakFormatPending;

/* Clears the flag that asks for a controller pak to be formatted. */ void clearPakFormatPending(void) {
    pakFormatPending = 0;
}
