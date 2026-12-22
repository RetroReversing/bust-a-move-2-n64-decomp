#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *obj; s16 unk4; s16 unk6; } GridCell;
typedef struct { char pad0[0xC0]; GridCell *cells; char padC4[0x30]; u8 columns; } GridOwner;

void func_8001F470(GridOwner *arg0) {
    s32 row;
    s32 col;

    for (row = 0; row < 13; row++) {
        for (col = 0; col < arg0->columns; col++) {
            (arg0->cells + col)[row * arg0->columns].unk6 = 0;
        }
    }
}

