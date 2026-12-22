#include "decompdecomp_sync_428c6f99c5f44e37d9e9.h"
#line 1 "func.c"
/* Returns the ball in the down-left neighbour cell of a grid position, or 0 if that cell is off the board. */
s32 getNeighborDownLeft(BubbleBoard *board, GridPos *pos) {
    s32 rowOffset = (board->flags & 1) + 1;
    s32 x = pos->x - ((pos->y + rowOffset) & 1);
    s32 y = pos->y + 1;

    if (x < 0 || y >= 13) {
        return 0;
    }
    return (board->grid + x)[y * board->width].ball;
}

