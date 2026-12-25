#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Callback used through a function pointer table; always reports success (returns 1). */ s32 alwaysTrueCallback(void) {
    return 1;
}
