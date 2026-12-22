#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Ticks one timed slot: bumps its counter, shrinks its timer and its bar by timer/5, copies both to the slot's sprite, and at timer 20 moves the marker sprite. When the timer drops under 5 it is cleared and the slot's state is set to 3. */
/* Ticks one timed slot: bumps its counter, counts its timer down by one and its bar down by timer/5, copies both to the slot's sprite, and at timer 20 moves the marker sprite. Under 5 the timer is cleared and the slot's state is set to 3. */ void tickTimerSlot(void *obj, s32 slot) {
    u8 *base;
    u8 *slotData;
    u8 *slotSlot;
    s32 timerValue;
    s32 step;
    u16 oldBar;

    base = (u8 *)obj;
    timerValue = (s16)*(u16 *)(base + slot * 2 + 0x5C);
    step = timerValue / 5;
    slotData = (void *) ((slot * 2) + (s32) base);
    *(u16 *)(slotData + 0x50) = *(u16 *)(slotData + 0x50) + 1;
    oldBar = *(u16 *)(slotData + 0x54);
    *(u16 *)(slotData + 0x5C) = *(u16 *)(slotData + 0x5C) - 1;
    *(u16 *)(slotData + 0x54) = oldBar - step;
    slotSlot = (void *) ((slot * 4) + (s32) base);
    *(u16 *)(*(u8 **)(slotSlot + 0x48) + 8) = *(u16 *)(slotData + 0x50);
    *(u16 *)(*(u8 **)(slotSlot + 0x48) + 0xA) = *(u16 *)(slotData + 0x54);
    if ((s16)*(u16 *)(slotData + 0x5C) == 0x14) {
        *(s16 *)(*(u8 **)(base + 0x44) + 8) = -0x7E;
        *(s16 *)(*(u8 **)(base + 0x44) + 0xA) = -0x26;
    }
    if ((s16)*(u16 *)(slotData + 0x5C) < 5) {
        *(u16 *)(slotData + 0x5C) = 0;
        *(s16 *)(slotData + 0x58) = 3;
    }
}
