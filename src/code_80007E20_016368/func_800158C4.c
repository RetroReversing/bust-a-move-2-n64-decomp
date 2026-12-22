#include "common_local_source_201863463004.h"

typedef struct {
    s32 pad0;
    s32 counter;
    u8 pad8[0x50];
    s16 state[2];
    u8 pad5C[4];
    s16 timer;
} Task;
void func_800159C8(Task *, s32);
void func_800159F8(Task *, s32);
void func_80015A88(Task *, s32);
void func_80015B44(Task *, s32);

void func_800158C4(Task *t) {
    s32 i;

    t->counter++;
    for (i = 0; i < 2; i++) {
        switch (t->state[i]) {
        case 0:
            func_800159C8(t, i);
            break;
        case 1:
            func_800159F8(t, i);
            break;
        case 2:
            func_80015A88(t, i);
            break;
        case 3:
            func_80015B44(t, i);
            break;
        }
    }
    t->timer--;
}
