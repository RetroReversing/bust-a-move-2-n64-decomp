#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0xAC]; s16 xAC, xAE, xB0, xB2, xB4, xB6; } Obj;
void updateScalePulse(Obj *);
void updateWheelSwingSecond(Obj *);
void layoutWheelItemsSecond(Obj *);
/* Advances the wheel animation one frame: state 1 or 2 counts down a timer and calls updateScalePulse; state 0 or 2 scrolls the position counter and relayouts the wheel items; returns 1 when the timer finishes. */ s32 updateWheelAnim(Obj *wheel) {
    if (wheel->xB0 == 1 || wheel->xB0 == 2) {
        if (--wheel->xAE == 0x118) {
            wheel->xAC = 0x118;
            wheel->xB0 = 2;
        }
        if (wheel->xAE == 0) {
            wheel->xB0 = 3;
            return wheel->xB6 = 1;
        }
        updateScalePulse(wheel);
    }
    if (wheel->xB0 == 0 || wheel->xB0 == 2) {
        wheel->xAC = (wheel->xAC == 0 && wheel->xB0 == 0) ? 0xF0 : wheel->xAC - 1;
        if (wheel->xAC == 0 && wheel->xB0 == 0) {
            wheel->xAE = 0x190;
            wheel->xB0 = 1;
        } else {
            updateWheelSwingSecond(wheel);
            layoutWheelItemsSecond(wheel);
        }
    }
    return 0;
}

