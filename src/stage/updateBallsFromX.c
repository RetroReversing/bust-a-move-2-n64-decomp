#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Ball Ball;
typedef struct { char pad0[0x24]; void (*unk24)(Ball *, s32); } Methods;
struct Ball { Methods *methods; };
typedef struct { Ball *ball; s32 unk4; } Cell;
typedef struct { char pad0[0xC0]; Cell *cells; char padC4[0x30]; u8 columns; } Board;

/* For each row from the column under x (x / 4) to the right edge, runs the ball's
 * method at 0x24 with mode 6. Does nothing when x is past the play area (>= 0x21). */
void updateBallsFromX(Board *board, s32 arg1, s16 x) {
    s32 row;
    s32 col;
    s16 firstCol;

    if (x < 0x21) {
        firstCol = x / 4;
        for (row = 0; row < 13; row++) {
            for (col = firstCol; col < board->columns; col++) {
                Ball *ball = (board->cells + col)[row * board->columns].ball;
                if (ball != 0) {
                    ball->methods->unk24(ball, 6);
                }
            }
        }
    }
}
