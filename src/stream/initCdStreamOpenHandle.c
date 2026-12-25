#include "common_local_source_201863464179.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 resetCdStreamObject();
extern char D_800B0200[];

/* Resets a CD stream object and sets its first word to the open-handle table entry D_800B0200. */ void initCdStreamOpenHandle(s32 **stream) {
    resetCdStreamObject(stream, 0);
    *stream = D_800B0200;
}
