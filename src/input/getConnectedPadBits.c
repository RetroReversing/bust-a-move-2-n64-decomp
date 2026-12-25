#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 connectedPadMask;

/* Returns the bits of padMask that correspond to controllers currently connected. */ s32 getConnectedPadBits(s32 padMask) {
    return connectedPadMask & padMask;
}
