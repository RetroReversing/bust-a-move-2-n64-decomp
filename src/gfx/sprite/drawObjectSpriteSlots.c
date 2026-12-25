#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 drawSpriteRecords();
s32 drawSpriteObject(s32, s32, s32);

/* Draws the object's sprite slots from a starting slot picked by its state (state 4 reads the slot from obj+0x64), using the current animation frame. */ void drawObjectSpriteSlots(char *obj, char *anim) {
    s32 slot;
    char *slotPtr;
    s32 frame;
    s16 state;

    drawSpriteRecords();
    state = *(s16 *)(obj + 0x62);
    if (state > 0) {
        slot = 0;
        if (state >= 4) {
            slot = 3;
            if (state == 4) {
                slot = *(s16 *)(obj + 0x64);
            }
        }
    } else {
        slot = 3;
    }
    if (slot < 3) {
        slotPtr = (char *)((slot << 2) + (s32)obj);
        do {
            frame = *(s32 *)(anim + 0x2C);
            drawSpriteObject(*(s32 *)(slotPtr + 0x44), *(s32 *)(anim + 0x1C + frame * 4), frame);
            slotPtr += 4;
            slot += 1;
        } while (slot < 3);
    }
}

