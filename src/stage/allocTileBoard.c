#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void * allocGameMemory(s32); /* matched callee */
void initTileBoard(void *, s32); /* matched callee */
/* Allocates a 0x40-byte tile board, initializes it with boardFlags, and returns it. */ /* Allocates a 0x40-byte tile board, initializes it, and returns it. */ void *allocTileBoard(s32 boardFlags) {
    void *board;

    board = allocGameMemory(0x40);
    initTileBoard(board, boardFlags);
    return board;
}
