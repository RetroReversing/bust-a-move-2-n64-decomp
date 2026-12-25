#include "decompdecomp_sync_9936eb3586e0b7749d7c.h"
#line 1 "func.c"
void freeGameBlock(void *arg0);
void freeSpriteObject(void *arg0);
void freeObjectChildList(void *arg0);
void freeBall(void *arg0);
void freeGameMemory(void *arg0);
void freeObjectSlots(BallBoardAlt *arg0);
/* Alt of freeBallBoard: frees the sub-objects, the balls in the grid, and the grid itself. */
void freeBallBoardAlt(BallBoardAlt *board) {
    s32 i;
    s32 j;

    freeObjectChildList(board->u250);
    freeSpriteObject(board->u1D4);
    freeSpriteObject(board->u1C0);
    freeSpriteObject(board->u1C4);
    freeGameBlock(board->u1C8);
    freeGameBlock(board->u1CC);
    freeGameBlock(board->u1D0);
    freeGameBlock(board->u1B8);
    freeSpriteObject(board->u1B4);
    freeSpriteObject(board->u128);
    freeSpriteObject(board->u124);
    freeSpriteObject(board->u120);
    freeSpriteObject(board->u11C);
    freeSpriteObject(board->u118);
    freeSpriteObject(board->u114);
    freeSpriteObject(board->u110);
    freeSpriteObject(board->u10C);
    freeSpriteObject(board->u108);
    freeSpriteObject(board->u104);
    freeSpriteObject(board->u100);
    freeSpriteObject(board->uFC);
    freeSpriteObject(board->uF8);
    if (board->cells != NULL) {
        for (i = 0; i < board->gridWidth; i++) {
            for (j = 0; j < 13; j++) {
                if ((board->cells + i)[j * board->gridWidth].ball != NULL) {
                    freeBall((board->cells + i)[j * board->gridWidth].ball);
                }
            }
        }
    }
    for (i = 0; i < 6; i++) {
        freeGameBlock(board->uCC[i]);
    }
    freeGameBlock(board->uBC);
    freeGameBlock(board->uB8);
    freeGameBlock(board->uB0);
    freeGameBlock(board->uB4);
    freeGameBlock(board->uA8);
    freeGameBlock(board->uAC);
    freeGameBlock(board->uA0);
    freeGameBlock(board->u98);
    freeGameBlock(board->uA4);
    freeGameBlock(board->u9C);
    if (board->cells != NULL) {
        freeGameMemory(board->cells);
    }
    freeObjectSlots(board);
}
