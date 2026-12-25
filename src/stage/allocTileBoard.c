#include "common_local_source_201863464576.h"

void * allocGameMemory(s32); /* matched callee */
void initTileBoard(void *, s32); /* matched callee */
/* Allocates a 0x40-byte tile board, initializes it with boardFlags, and returns it. */ /* Allocates a 0x40-byte tile board, initializes it, and returns it. */ void *allocTileBoard(s32 boardFlags) {
    void *board;

    board = allocGameMemory(0x40);
    initTileBoard(board, boardFlags);
    return board;
}
