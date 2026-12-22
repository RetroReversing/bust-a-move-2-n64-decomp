#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 randomSeed;

void seedRandom(s32 arg0) {
    randomSeed = arg0;
}
