#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x60]; s16 colour; } Ball;
typedef struct { Ball *ball; s32 unk4; } Cell;
typedef struct Task Task;
typedef struct { char pad0[0x28]; void (*notify)(Task *, s32); } Methods;
struct Task { Methods *methods; };
typedef struct { char pad0[0x90]; Task *task; } Owner;
typedef struct {
    char pad0[0x1C]; s16 firstRow; char pad1E[2]; Owner *owner; char pad24[0x9C]; Cell *cells; char padC4[0x2A];
    s16 cleared; char padF0[4]; u8 columns;
} Board;

static __inline__ Ball *get(Board *b, s32 x, s32 y) { return (b->cells + x)[y * b->columns].ball; }

/* Marks the playfield cleared and notifies the owner task (event 3) once every cell from the first row down is empty or a colour-10 ball. */
void checkPlayfieldEmpty(Board *board) {
    s32 i;
    s32 j;

    for (i = 0; i < board->columns; i++) {
        for (j = board->firstRow; j < 13; j++) {
            Ball *ball = get(board, i, j);
            if (ball != 0 && ball->colour != 10) {
                return;
            }
        }
    }
    board->cleared = 1;
    board->owner->task->methods->notify(board->owner->task, 3);
}

