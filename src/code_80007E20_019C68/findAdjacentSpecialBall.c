#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *getNeighborRight(void *arg0, void *arg1);
void *getNeighborDownRight(void *arg0, void *arg1);
void *getNeighborDownLeft(void *arg0, void *arg1);
void *getNeighborLeft(void *arg0, void *arg1);
void *getNeighborUpLeft(void *arg0, void *arg1);
void *getNeighborUpRight(void *arg0, void *arg1);

/* Returns the adjacent ball of type 9 in direction arg2 (0-5), or NULL if there is none. */ void *findAdjacentSpecialBall(s32 arg0, void *arg1, s16 arg2) {
    void *found = NULL;
    void *neighbor;

    switch (arg2) {
    case 0:
        neighbor = getNeighborRight(arg1, (void *)(arg0 + 0x64));
        break;
    case 1:
        neighbor = getNeighborDownRight(arg1, (void *)(arg0 + 0x64));
        break;
    case 2:
        neighbor = getNeighborDownLeft(arg1, (void *)(arg0 + 0x64));
        break;
    case 3:
        neighbor = getNeighborLeft(arg1, (void *)(arg0 + 0x64));
        break;
    case 4:
        neighbor = getNeighborUpLeft(arg1, (void *)(arg0 + 0x64));
        break;
    case 5:
        neighbor = getNeighborUpRight(arg1, (void *)(arg0 + 0x64));
        break;
    default:
        goto end;
    }
    if (neighbor != NULL && *(s16 *)((u8 *)neighbor + 0x60) == 9) {
        found = neighbor;
    }
end:
    return found;
}

