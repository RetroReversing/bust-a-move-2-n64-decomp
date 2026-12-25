#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;
    s32 counter;
    u8 pad8[0x50];
    s16 state[2];
    u8 pad5C[4];
    s16 timer;
} Task;
void countdownTaskSlot(Task *, s32);
void updateSlotDrop(Task *, s32);
void tickTimerSlot(Task *, s32);
void updateTaskTimer(Task *, s32);

/* Advances both slots of a task by one frame according to their state (0-3), then counts down the task timer. */ void updateTaskStates(Task *task) {
    s32 slot;

    task->counter++;
    for (slot = 0; slot < 2; slot++) {
        switch (task->state[slot]) {
        case 0:
            countdownTaskSlot(task, slot);
            break;
        case 1:
            updateSlotDrop(task, slot);
            break;
        case 2:
            tickTimerSlot(task, slot);
            break;
        case 3:
            updateTaskTimer(task, slot);
            break;
        }
    }
    task->timer--;
}

