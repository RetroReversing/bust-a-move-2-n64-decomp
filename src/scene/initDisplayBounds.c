#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_800EE248;
extern s32 viewOffsetX;

/* Boot-time: sets two display-bound globals to 160, half the 320-pixel screen width. */ void initDisplayBounds(void) {
    D_800EE248 = 0xA0;
    viewOffsetX = 0xA0;
}
