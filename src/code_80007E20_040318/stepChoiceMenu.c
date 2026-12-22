#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u32 timer;
    u8 pad8[0x10];
    void *menuElement;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[0x2A];
    s32 prevButtons[2];
    s16 chosenPlayer;
    s16 cursor;
    s16 confirmYes;
} ChoiceMenu;
extern s32 nameConfirmMasks[];
extern s32 nameBackMasks[];
extern u16 connectedPadCount;
void setMenuElementFrame(void *element, s32 frame);

/* Runs one frame of a per-player choice menu. Buttons carry the player in bits 16+.
   State 1 waits briefly, then confirm moves to state 2: a three-option row (left/right
   moves the cursor). Confirm on the middle option opens a yes/no prompt (state 3); the
   other options choose immediately and record the player in chosenPlayer. */
void stepChoiceMenu(ChoiceMenu *menu, s32 buttons) {
    s32 player;
    s32 prevButtons;
    s32 oldConfirm;

    player = (buttons >> 16) - 1;
    if (buttons & 0xFFFF) {
        prevButtons = menu->prevButtons[player];
        switch (menu->state) {
        case 1:
            if (!(prevButtons & (nameConfirmMasks[player] | 0x1000)) && (buttons & (nameConfirmMasks[player] | 0x1000)) && menu->timer > 30) {
                menu->state = 2;
                setMenuElementFrame(menu->menuElement, 3);
            }
            break;
        case 2:
            if (!(prevButtons & 0x800) && (buttons & 0x800)) {
                if (--menu->cursor < 0) {
                    menu->cursor = 2;
                }
                setMenuElementFrame(menu->menuElement, 3);
            } else if (!(prevButtons & 0x400) && (buttons & 0x400)) {
                if (++menu->cursor >= 3) {
                    menu->cursor = 0;
                }
                setMenuElementFrame(menu->menuElement, 3);
            }
            if (!(prevButtons & (nameConfirmMasks[player] | 0x1000)) && (buttons & (nameConfirmMasks[player] | 0x1000))) {
                if (menu->cursor == 1) {
                    setMenuElementFrame(menu->menuElement, 10);
                    menu->state = 3;
                } else {
                    setMenuElementFrame(menu->menuElement, 11);
                    menu->chosenPlayer = player + 1;
                    menu->state = 0;
                }
            }
            break;
        case 3:
            oldConfirm = menu->confirmYes;
            if (!(prevButtons & 0x800) && (buttons & 0x800)) {
                menu->confirmYes = (menu->confirmYes - 1) & 1;
            } else if (!(prevButtons & 0x400) && (buttons & 0x400)) {
                menu->confirmYes = (menu->confirmYes + 1) & 1;
            }
            if (menu->confirmYes != 0 && connectedPadCount != 2) {
                menu->confirmYes = 0;
                setMenuElementFrame(menu->menuElement, 8);
            }
            if (oldConfirm != menu->confirmYes) {
                setMenuElementFrame(menu->menuElement, 3);
            }
            if (!(prevButtons & (nameConfirmMasks[player] | 0x1000)) && (buttons & (nameConfirmMasks[player] | 0x1000))) {
                setMenuElementFrame(menu->menuElement, 11);
                menu->chosenPlayer = player + 1;
                menu->state = 0;
            }
            if (!(prevButtons & nameBackMasks[player]) && (buttons & nameBackMasks[player])) {
                menu->state = 2;
            }
            break;
        }
        if (menu->state != 1) {
            menu->timer = 0;
        }
    }
    menu->prevButtons[player] = buttons;
}
