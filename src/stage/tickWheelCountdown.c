#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x28]; s16 unk28; } Sub;
typedef struct { char pad0[0x28]; Sub *unk28; Sub *unk2C; char pad30[0x7C]; s16 timer; s16 unkAE; s16 state; s16 unkB2; s16 unkB4; s16 expired; } Obj;
void updateWheelSwing(Obj *);
void layoutWheelItems(Obj *);

/* Counts down the wheel timer while it is idle (state 0) and keeps the wheel swinging.
 * Returns 1 when the timer runs out and the wheel moves to state 3. */
s32 tickWheelCountdown(Obj *wheel) {
    if (wheel->state == 0) {
        if ((wheel->timer = wheel->timer == 0 ? 0xD2 : wheel->timer - 1) == 0) {
            wheel->state = 3;
            wheel->expired = 1;
            wheel->unk28->unk28 = wheel->unk2C->unk28 = 6;
            return 1;
        }
        updateWheelSwing(wheel);
        layoutWheelItems(wheel);
    }
    return 0;
}
