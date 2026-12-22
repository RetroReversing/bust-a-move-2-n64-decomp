#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 sfxQueueCount;
extern char sfxQueue[];

void func_80064B5C(s8 arg0) {
    *(sfxQueueCount + sfxQueue) = arg0;
    sfxQueueCount = (u16) sfxQueueCount + 1;
}
