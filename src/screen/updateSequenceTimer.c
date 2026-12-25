#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Advances the sequence frame count; every sixth frame bumps the counter in the linked object, and state 2 resets to 0 after frame 91. */ void updateSequenceTimer(u8 *seq) {
    u32 frames;
    u8 *counterObj;

    frames = *(u32 *)(seq + 4) + 1;
    *(u32 *)(seq + 4) = frames;
    if (frames == (frames / 6) * 6) {
        counterObj = *(u8 **)(seq + 0x3C);
        *(u16 *)(counterObj + 0x14) = *(u16 *)(counterObj + 0x14) + 1;
        counterObj = *(u8 **)(seq + 0x3C);
        (void)*(volatile u16 *)(counterObj + 0x16);
    }
    if (*(s16 *)(seq + 0x28) == 2 && *(u32 *)(seq + 4) >= 0x5BU) {
        *(s16 *)(seq + 0x28) = 0;
    }
}

