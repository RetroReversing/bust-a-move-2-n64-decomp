#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x14]; s16 x14; s16 x16; } Spr;
typedef struct { char pad0[0x2C]; s32 x2C; } Disp;
typedef struct { char pad0[0x28]; s16 x28; s16 x2A; char pad2C[0x1C]; s32 x48; s32 x4C; s16 x50; s16 x52; s16 x54; } Grp;
typedef struct {
    s32 x0; s32 x4; char pad8[0x20]; s16 x28; char pad2A[2]; Spr *x2C; char pad30[0x48];
    Disp *x78; Grp *x7C; char pad80[0x34]; s32 xB4; s16 xB8; s16 xBA; s16 xBC; s16 xBE;
} Obj;
extern s32 nameConfirmMasks[];
void updateSelectMenu(Obj *, s32);

/* Per-frame update for a timed screen: animates the marker sprites, moves the group to its layout, blinks in states 5 and 6, and counts down seconds in states 1 and 4. */ void updateTimedScreen(Obj *screen) {
    s16 framesLeft;

    if (!(++screen->x4 & 1)) {
        screen->x2C->x14++;
        screen->x2C->x16--;
    }
    if (!(screen->x7C->x48 | screen->x7C->x4C)) {
        if (screen->x28 == 1 || screen->x28 == 3 || screen->xB8 == 0) {
            screen->x7C->x28 = screen->xB8 * 0x60 - 0xE0;
            screen->x7C->x2A = -0xBC;
            screen->x7C->x50 = screen->xB8 * 0x60 - 0xE0;
            screen->x7C->x52 = -0xBC;
        } else {
            screen->x7C->x28 = -0xEE;
            screen->x7C->x2A = screen->xBA * 0x40 - 0xB8;
            screen->x7C->x50 = -0xEE;
            screen->x7C->x52 = screen->xBA * 0x40 - 0xB8;
        }
    }
    switch (screen->x28) {
    case 5:
    case 6:
        if (++screen->xBE >= 0x78) {
            screen->x28 = 0;
        }
        if (screen->xBE & 1) {
            screen->x7C->x54 = 0;
        } else {
            screen->x7C->x54 = 1;
        }
        break;
    case 1:
    case 4:
        framesLeft = --screen->xBC;
        if (framesLeft < 0) {
            screen->xB4 &= ~(nameConfirmMasks[0] | 0x1000);
            updateSelectMenu(screen, nameConfirmMasks[0] | 0x11000);
        } else {
            screen->x78->x2C = (s16)(framesLeft / 60);
        }
        break;
    }
}

