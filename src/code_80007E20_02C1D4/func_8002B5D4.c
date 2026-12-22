#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
struct Ball; typedef struct BallVT { void *p[2]; void (*f8)(struct Ball *, struct Ball *); void *q[6]; void (*f24)(struct Ball *, s32); } BallVT;
typedef struct Ball { BallVT *vt; s32 x4; char a[0x20]; s16 x28, x2A; char b[0x36]; s16 x62; s32 x64, x68; } Ball;
typedef struct { Ball *ball; s16 a, b; } BoardCell;
typedef struct { char pad[0xC0]; BoardCell *cells; char r[0x30]; u8 width; } Board;
void freeBall(Ball *); void freeGameMemory(BoardCell *);
#define BOARD_CELL(b, c, r) ((b)->cells + (c))[(r) * (b)->width]

/* Frees every ball on the board and the cell grid, clearing each cell as it goes. */
void func_8002B5D4(Board *board) {
    s32 col, row;

    for (col = 0; col < board->width; col++) {
        for (row = 0; row < 13; row++) {
            if (BOARD_CELL(board, col, row).ball != 0) {
                freeBall(BOARD_CELL(board, col, row).ball);
            }
            BOARD_CELL(board, col, row).ball = 0;
            BOARD_CELL(board, col, row).a = 0;
            BOARD_CELL(board, col, row).b = 0;
        }
    }
    freeGameMemory(board->cells);
}
