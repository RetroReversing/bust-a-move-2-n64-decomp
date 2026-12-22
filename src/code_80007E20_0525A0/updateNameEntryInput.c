#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 timer;
    u8 p[0x40];
    s32 prevInput;
    s32 x4C;
    s16 cursorDir;
    s16 state;
} NameEntry;

void setSpriteAnimFrame(NameEntry *p, s32 frame, s32 arg);
extern s32 fireButtonMasks[];

// Handles name-entry input: left and right step the cursor (dir -1 or 1),
// and a fire button in the selected controller's mask moves to state 2.
void updateNameEntryInput(NameEntry *p, s32 input) {
    s32 fireMask;

    if (p->state == 1) {
        if (!(p->prevInput & 0x200) && (input & 0x200) && p->cursorDir == 0) {
            setSpriteAnimFrame(p, 0, 0);
            p->cursorDir = -1;
        } else if (!(p->prevInput & 0x100) && (input & 0x100) && p->cursorDir == 0) {
            setSpriteAnimFrame(p, 1, 0);
            p->cursorDir = 1;
        }
        fireMask = fireButtonMasks[input >> 16] | 0x1000;
        if (!(p->prevInput & fireMask) && (input & fireMask)) {
            p->state = 2;
            p->timer = 0;
        }
    }
    p->prevInput = input;
}
