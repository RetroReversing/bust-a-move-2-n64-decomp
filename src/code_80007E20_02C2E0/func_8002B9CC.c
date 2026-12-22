#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x62]; s16 unk62; } GridItem;
typedef struct { GridItem *obj; s16 unk4; s16 unk6; } GridCell;
typedef struct { char pad0[0xC0]; GridCell *cells; char padC4[0x30]; u8 columns; } GridOwner;

void func_8002B9CC(GridOwner *arg0) {
    GridItem *item;
    s32 row;
    s32 col;

    for (row = 0; row < 13; row++) {
        for (col = 0; col < arg0->columns; col++) {
            item = (arg0->cells + col)[row * arg0->columns].obj;
            if (item != NULL) {
                item->unk62 = 0;
            }
        }
    }
}

