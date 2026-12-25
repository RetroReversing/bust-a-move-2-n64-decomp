#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; u8 pad8[0x20]; s16 state; } Obj;
extern s32 fireButtonMasks[];
/* Runs while the fire button (or the 0x1000 drop flag) is held; a piece in state 2 has its timer clamped and moves to state 4. */ void updateFireState(Obj *piece, s32 buttons) {
    s32 remaining;

    if (buttons & (fireButtonMasks[buttons >> 16] | 0x1000)) {
        switch (piece->state) {
        case 2:
            remaining = 0x20 - piece->unk4;
            if (remaining >= 0) {
                piece->unk4 = remaining;
            } else {
                piece->unk4 = 0;
            }
        case 3:
            piece->state = 4;
            break;
        }
    }
}

