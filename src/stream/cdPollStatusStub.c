#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Stub for the CD status poll: always returns 0 (no data reported), so cdStreamTick goes idle. */ s32 cdPollStatusStub(void) {
    return 0;
}
