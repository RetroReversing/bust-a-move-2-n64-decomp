#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct Vt { u8 pad0[0x24]; void (*f24)(struct Obj *, s32); } *vt; } Obj;
typedef struct { Obj *obj; s32 unk4; } Cell;
typedef struct { u8 pad0[0xC0]; Cell *grid; u8 padC4[0x30]; u8 w; } Board;

/* Calls the f24 update on every occupied bubble in the board grid, going from the bottom row (row 12) up. */ void updateBubbleGrid(Board *board) {
    s32 row;
    s32 col;

    for (row = 0xC; row >= 0; row--) {
        for (col = 0; col < board->w; col++) {
            if (board->grid != NULL && (board->grid + col)[row * board->w].obj != NULL) {
                (board->grid + col)[row * board->w].obj->vt->f24((board->grid + col)[row * board->w].obj, 0);
            }
        }
    }
}

