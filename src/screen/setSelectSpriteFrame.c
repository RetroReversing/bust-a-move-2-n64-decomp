#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setSpriteAnimFrame();
extern char D_8007F9D0[];

/* Sets a select-screen sprite to frameIndex, using the fixed animation data at D_8007F9D0 */ void setSelectSpriteFrame(s32 sprite, s32 frameIndex) {
    setSpriteAnimFrame(sprite, frameIndex, D_8007F9D0);
}

