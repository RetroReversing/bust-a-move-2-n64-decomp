#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initSpriteObjectFields();
extern char D_800B0270[];

/* Initializes a sprite object's fields at a position and frame, then stores the data pointer D_800B0270 in its first word. */ void initSpriteObjectWithData(s32 **objSlot, s32 drawParam, s16 x, s16 y, s16 frame) {
    initSpriteObjectFields(objSlot, drawParam, x, y, (s32) frame);
    *objSlot = D_800B0270;
}

