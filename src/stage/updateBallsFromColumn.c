#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to updateBallsFromX (matched), with its names changed by decompdecomp */
typedef struct Ball Ball;
typedef struct { char pad0[0x24]; void (*unk24)(Ball *, s32); } Methods;
struct Ball { Methods *methods; };
typedef struct { Ball *ball; s32 unk4; } Cell;
typedef struct { char pad0[0xC0]; Cell *unkC0; char padC4[0x30]; u8 unkF4; } Board;

/* For x below 0x21, runs each ball's update method (arg 6) in every row, from column x/4 rightward. */ void updateBallsFromColumn(Board *board, s32 unused, s16 x) {
    s32 row;
    s32 col;
    s16 startCol;

    if (x < 0x21) {
        startCol = x / 4;
        for (row = 0; row < 13; row++) {
            for (col = startCol; col < board->unkF4; col++) {
                Ball *ball = (board->unkC0 + col)[row * board->unkF4].ball;
                if (ball != 0) {
                    ball->methods->unk24(ball, 6);
                }
            }
        }
    }
}

