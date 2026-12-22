#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to layoutWheelItems (matched), with its names changed by decompdecomp */
typedef struct { char pad0[8]; s16 x; s16 y; } WheelItem;
typedef struct { char pad0[0x8C]; WheelItem *items[8]; s16 angle; char padAE[0x42]; s16 index; } Wheel;
s32 lookupSinTable();
s32 lookupCosTable();
extern s16 D_8007CA24[];

/* Places the four wheel items on their arcs for the current wheel angle and index. */
void layoutWheelItemsSecond(Wheel *wheel) {
    s32 i;

    for (i = 0; i < 4; i++) {
        wheel->items[i]->x = -D_8007CA24[wheel->index] + lookupCosTable(wheel->angle * 0x78 + i * 0x258) * 0x14 / 4096 + i * 0x23;
        wheel->items[i]->y = lookupSinTable(wheel->angle * 0x14) * 0x14 / 4096 - 0x23;
    }
}
