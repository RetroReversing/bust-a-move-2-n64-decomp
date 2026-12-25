#include "common_local_source_201863463241.h"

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
