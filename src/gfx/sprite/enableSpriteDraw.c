#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 spriteDrawEnabled;

/* Turns on sprite drawing by setting the global draw-enable flag. */ void enableSpriteDraw(void) {
    spriteDrawEnabled = 1;
}
