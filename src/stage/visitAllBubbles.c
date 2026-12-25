#include "common_local_source_201863463190.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 visitBubbleNode();

/* Visits every ball in the top row of the board. */
void visitAllBubbles(BubbleBoard *board) {
    s32 i;
    void *ball;

    i = 0;
    if (board->width != 0) {
        do {
            ball = board->grid[i].ball;
            if (ball != NULL) {
                visitBubbleNode(board, ball);
            }
            i += 1;
        } while (i < board->width);
    }
}
