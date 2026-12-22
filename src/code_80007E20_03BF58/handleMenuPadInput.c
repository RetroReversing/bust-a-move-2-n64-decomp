#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 pad0; s32 x4; char pad8[0x10]; void *x18; char pad1C[0xC]; s16 x28; char pad2A[0x46];
    s32 x70[2]; s16 x78[2]; s16 x7C;
} Obj;
void setMenuElementFrame(void *, s32);
extern s16 D_8007F120[];
extern s32 nameConfirmMasks[];

/* Handles one frame of menu input for a player. The high half of buttons holds the player number and the low half the pressed buttons: left/right move the row cursor, up/down change the row's value, and the confirm button ends the menu. */
void handleMenuPadInput(Obj *menu, s32 buttons) {
    s16 player = (buttons >> 16) - 1;

    if (menu->x28 != 2) {
        if (!(menu->x70[player] & 0x800) && (buttons & 0x800)) {
            setMenuElementFrame(menu->x18, 3);
            menu->x7C = (menu->x7C - 1) & 1;
        } else if (!(menu->x70[player] & 0x400) && (buttons & 0x400)) {
            setMenuElementFrame(menu->x18, 3);
            menu->x7C = (menu->x7C + 1) & 1;
        }
        if (!(menu->x70[player] & 0x200) && (buttons & 0x200)) {
            menu->x78[menu->x7C]--;
            if (menu->x78[menu->x7C] < 0) {
                menu->x78[menu->x7C] = D_8007F120[menu->x7C];
            }
        } else if (!(menu->x70[player] & 0x100) && (buttons & 0x100)) {
            menu->x78[menu->x7C]++;
            if (menu->x78[menu->x7C] > D_8007F120[menu->x7C]) {
                menu->x78[menu->x7C] = 0;
            }
        }
        if (!(menu->x70[player] & (nameConfirmMasks[player] | 0x1000)) && (buttons & (nameConfirmMasks[player] | 0x1000))) {
            setMenuElementFrame(menu->x18, 0xB);
            menu->x4 = 0;
            menu->x28 = 2;
        }
    }
    menu->x70[player] = buttons;
}
