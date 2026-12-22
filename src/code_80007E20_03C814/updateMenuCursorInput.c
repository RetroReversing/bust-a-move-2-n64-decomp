#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct MenuView MenuView;
struct MenuViewVT { void *r[8]; void (*refresh)(MenuView *); };
struct MenuView { struct MenuViewVT *vt; u8 pad04[0x1AA]; s16 selected; };
typedef struct { s32 unk0; s32 stateTimer; u8 pad8[0x10]; s32 elementId; u8 padC[0xC]; s16 state; MenuView *view; u8 pad30[0x50]; s32 prevButtons; s16 cursor; s16 cursorCount; } MenuState;

extern s32 fireButtonMasks[];
void setMenuElementFrame(s32, s32);

/* Moves the menu cursor up or down on a new press, wrapping at the ends, and starts the select state on a new fire-button press; remembers the buttons for the next frame. */
void updateMenuCursorInput(MenuState *menu, s32 buttons) {
    s32 pressMask;

    if (menu->state != 2) {
        if (!(menu->prevButtons & 0x200) && (buttons & 0x200)) {
            setMenuElementFrame(menu->elementId, 3);
            if (--menu->cursor < 0) {
                menu->cursor = menu->cursorCount - 1;
            }
            menu->view->selected = menu->cursor;
            menu->view->vt->refresh(menu->view);
        } else if (!(menu->prevButtons & 0x100) && (buttons & 0x100)) {
            setMenuElementFrame(menu->elementId, 3);
            if (++menu->cursor > menu->cursorCount - 1) {
                menu->cursor = 0;
            }
            menu->view->selected = menu->cursor;
            menu->view->vt->refresh(menu->view);
        }
        pressMask = fireButtonMasks[buttons >> 16] | 0x1000;
        if (!(menu->prevButtons & pressMask) && (buttons & pressMask)) {
            setMenuElementFrame(menu->elementId, 0xB);
            menu->stateTimer = 0;
            menu->state = 2;
        }
    }
    menu->prevButtons = buttons;
}

