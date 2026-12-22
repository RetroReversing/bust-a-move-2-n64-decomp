#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x60]; s16 unk60; } Ball;
typedef struct { Ball *ball; s32 unk4; } Cell;
typedef struct Task Task;
typedef struct { char pad0[0x28]; void (*unk28)(Task *, s32); } Methods;
struct Task { Methods *methods; };
typedef struct { char pad0[0x90]; Task *task; } Owner;
typedef struct {
    char pad0[0x1C]; s16 firstRow; char pad1E[2]; Owner *owner; char pad24[0x9C]; Cell *cells; char padC4[0x2A];
    s16 state; char padF0[4]; u8 columns;
} Board;
typedef struct Node { struct Node *next; s32 **data; } Node;
typedef struct { char pad0[8]; Node *head; } List;

static __inline__ Ball *cellBall(Board *b, s32 x, s32 y) { return (b->cells + x)[y * b->columns].ball; }

/* Checks for the end of a stage. Once every ball from firstRow down has settled (unk60 == 10), sets state to 1
   and counts the special nodes (kind 0x51121) in the list. Fewer than 3 sets state to 2 and calls the owner task's method. */
void func_800278C0(Board *board, List *list) {
    s16 count = 0;
    s32 i;
    s32 j;
    Node *node;

    for (i = 0; i < board->columns; i++) {
        for (j = board->firstRow; j < 13; j++) {
            Ball *ball = cellBall(board, i, j);
            if (ball != 0 && ball->unk60 != 10) {
                return;
            }
        }
    }
    board->state = 1;
    node = list->head;
    while (node != 0) {
        s32 kind = **node->data & 0xFFFFF;
        node = node->next;
        if (kind == 0x51121) {
            count++;
        }
    }
    if (count < 3) {
        board->state = 2;
        board->owner->task->methods->unk28(board->owner->task, 1);
    }
}
