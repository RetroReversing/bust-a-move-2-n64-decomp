#include "decompdecomp_sync_3b41193aa947a7cfd233.h"
#line 1 "func.c"
#define BUBBLE_TYPE_EMPTY 10
#define SPECIAL_ITEM_KIND 0x51121

/* Checks whether the board has been cleared down to empty bubbles. If so, marks the
 * phase as cleared and counts the special items in the list; with fewer than three,
 * it sets the failed phase and notifies the owning task with reason 3. */
void checkBoardCleared(PlayerBoard *board, BubbleList *items) {
    s16 specialCount = 0;
    s32 x;
    s32 y;
    BubbleNode *node;

    for (x = 0; x < board->columns; x++) {
        for (y = board->rowOffset; y < 13; y++) {
            Bubble *bubble = (board->cells + x)[y * board->columns].bubble;
            if (bubble != NULL && bubble->type != BUBBLE_TYPE_EMPTY) {
                return;
            }
        }
    }
    board->phase = 1;
    node = items->head;
    while (node != NULL) {
        s32 kind = **node->data & 0xFFFFF;
        node = node->next;
        if (kind == SPECIAL_ITEM_KIND) {
            specialCount++;
        }
    }
    if (specialCount < 3) {
        board->phase = 2;
        board->owner->task->methods->notify(board->owner->task, 3);
    }
}

