#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes value to field only when paramId is 1; other parameter ids are ignored. Always returns 0. */ s32 alFxSetValue(s32 *field, s32 paramId, s32 value) {
    if (paramId == 1) {
        *field = value;
    }
    return 0;
}
