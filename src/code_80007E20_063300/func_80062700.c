#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s16 sStickScaledValues[];

/* Returns a stick's scaled axis value. If the stick is idle (0x7FFF), returns -1 for the
 * left button (0x200), 1 for the right button (0x100), or 0 when neither is held. */
s32 func_80062700(s32 stick, s32 buttons) {
    s32 pressed;
    s32 v = sStickScaledValues[stick];

    if (v == 0x7FFF) {
        if (buttons & 0x200) return -1;
        pressed = buttons & 0x100;
        return pressed != 0;
    }
    return v;
}

