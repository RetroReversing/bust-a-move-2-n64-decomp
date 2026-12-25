#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct BubbleObj { struct BubbleVt { u8 pad0[0x24]; void (*update)(struct BubbleObj *, s32); } *vt; } BubbleObj;
typedef struct { BubbleObj *obj; s32 unk4; } BubbleCell;
typedef struct { u8 pad0[0xC0]; BubbleCell *grid; u8 padC4[0x30]; u8 width; } BubbleBoard;

/* Updates every bubble on the grid, one row at a time from the bottom row (12) up to the top (0), left to right within each row. */
void updateBubbleGridRows(BubbleBoard *board) {
    s32 row;
    s32 col;

    for (row = 0xC; row >= 0; row--) {
        for (col = 0; col < board->width; col++) {
            if (board->grid != NULL && (board->grid + col)[row * board->width].obj != NULL) {
                (board->grid + col)[row * board->width].obj->vt->update((board->grid + col)[row * board->width].obj, 0);
            }
        }
    }
}
