#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Stores new flags on the board; when a 0x1000 (ball drop) flag arrives in state 8 the board moves to state 2 and the task's counter is decremented. */ void updateBoardFlags(u8 *board, s32 flags) {
    u8 *task;
    task = *(u8 **)(board + 0x18);
    if (((*(s16 *)(task + 0x9C) == 2 && (flags & 0x1000)) || (*(s16 *)(task + 0x58) != 0 && (flags & 0x1000))) && !(*(s32 *)(board + 0xE8) & 0x1000) && *(s16 *)(board + 0x28) == 8) {
        *(s16 *)(board + 0x2A) = 2;
        task = *(u8 **)(board + 0x18);
        if (*(s16 *)(task + 0x9C) != 2) {
            *(s16 *)(task + 0x58) -= 1;
        }
    }
    *(s32 *)(board + 0xE8) = flags;
}
