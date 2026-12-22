#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x52]; s16 x52; } Sub;
typedef struct { u8 p0[0x28]; s16 x28; u8 p2A[0x16]; Sub *x40[11]; s32 x6C[2]; } Obj;
extern s32 nameBackMasks[];
void updateNameEntryInput(Sub *, s32);

/* Handles input for one name entry slot: the slot index comes from the high half of the input word. A back-button press marks the slot's back flag, and the input is passed on to the slot. */
void handleNameEntrySlotInput(Obj *entry, s32 input) {
    s16 i = (input >> 16) - 1;

    if (entry->x28 == 1) {
        if (input & nameBackMasks[i]) {
            if (entry->x40[i]->x52 == 0) {
                entry->x40[i]->x52 = 1;
            }
        }
        updateNameEntryInput(entry->x40[i], input);
    }
    entry->x6C[i] = input;
}

