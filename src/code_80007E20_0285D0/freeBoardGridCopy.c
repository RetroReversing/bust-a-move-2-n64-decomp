#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
struct Ball;
typedef struct BallVT { void *p[2]; void (*f8)(struct Ball *, struct Ball *); void *q[6]; void (*f24)(struct Ball *, s32); } BallVT;
typedef struct Ball { BallVT *vt; s32 x4; char a[0x20]; s16 x28, x2A; char b[0x36]; s16 x62; s32 x64, x68; } Ball;
typedef struct BallCell { Ball *ball; s16 a, b; } BallCell;
typedef struct BallGrid { char p[0xC0]; BallCell *cells; char r[0x30]; u8 columns; } BallGrid;

void freeBall(Ball *);
void freeGameMemory(BallCell *);

/* Frees every ball in the grid, clears each cell, then frees the grid's cell array. */
void freeBoardGridCopy(BallGrid *grid) {
    s32 x;
    s32 y;

    for (x = 0; x < grid->columns; x++) {
        for (y = 0; y < 13; y++) {
            if ((grid->cells + x)[y * grid->columns].ball != NULL) {
                freeBall((grid->cells + x)[y * grid->columns].ball);
            }
            (grid->cells + x)[y * grid->columns].ball = NULL;
            (grid->cells + x)[y * grid->columns].a = 0;
            (grid->cells + x)[y * grid->columns].b = 0;
        }
    }
    freeGameMemory(grid->cells);
}

