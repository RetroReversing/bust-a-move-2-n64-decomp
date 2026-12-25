#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x88]; s16 x88; } G;
typedef struct { u8 p0[0x28]; s16 x28; } Sub;
typedef struct { u8 p0[0x18]; G *x18; u8 p1C[0xC]; Sub *x28; u8 p2C[0x80]; s16 xAC, xAE, xB0, xB2, xB4, xB6; u8 pB8[0x1C]; s16 xD4, xD6; } Obj;
void animateReelLampsAlt(Obj *);
void updateLampPositions(Obj *);
void layoutWheelItemsAlt(Obj *);
/* Advances the reel lamp sequence one frame: runs the flashing phase, then the idle countdown, and returns 1 once the sequence is finished. */ s32 stepReelLampSequence(Obj *reel) {
    if (reel->xB0 == 1 || reel->xB0 == 2) {
        if (--reel->xAE == 0x78) {
            reel->xAC = 0x78;
            reel->xB0 = 2;
        }
        if (reel->xAE == 0) {
            reel->xB0 = 3;
            reel->xB6 = 1;
            return 1;
        }
        animateReelLampsAlt(reel);
    }
    if (reel->xB0 == 0 || reel->xB0 == 2) {
        reel->xAC = (reel->xAC == 0 && reel->xB0 == 0) ? 0xD2 : reel->xAC - 1;
        if (reel->xAC == 0 && reel->xB0 == 0) {
            if (reel->x18->x88 != reel->xD4 && reel->x18->x88 != reel->xD6) {
                reel->xB0 = 3;
                reel->xB6 = 1;
                reel->x28->x28 = 6;
                return 1;
            }
            reel->xAE = 0xF0;
            reel->xB0 = 1;
        } else {
            updateLampPositions(reel);
            layoutWheelItemsAlt(reel);
        }
    }
    return 0;
}

