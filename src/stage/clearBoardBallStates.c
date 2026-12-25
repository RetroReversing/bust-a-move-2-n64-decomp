#include "decompdecomp_sync_55bac1570350998a7d9a.h"
#line 1 "func.c"
/* Clears the unk62 state of every ball on the board. */
void clearBoardBallStates(BubbleBoard *board) {
    BubbleBall *ball;
    s32 row;
    s32 col;

    for (row = 0; row < 13; row++) {
        for (col = 0; col < board->width; col++) {
            ball = (board->grid + col)[row * board->width].ball;
            if (ball != NULL) {
                ball->unk62 = 0;
            }
        }
    }
}

