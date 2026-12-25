#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x18]; s32 unk18; char pad1C[0x24]; s32 unk40[2]; s16 unk48; s16 unk4A; u16 unk4C; s16 unk4E; s16 unk50[2]; } Obj;
void setMenuElementFrame(s32, s32);
void stopMusicAndMuteSfx(void);
extern s32 nameConfirmMasks[];
extern s16 D_8007F498;
extern s32 D_8007F218[];
/* Handles one player's button input for a menu: a confirm press moves the menu to its confirmed state, and a button sequence toggles a flag and re-enters itself. */ void updateMenuInput(Obj *menu, s32 buttons) {
    s32 player = (buttons >> 16) - 1;

    if (menu->unk48 < 3) {
    if (menu->unk48 > 0) {
        if (!(menu->unk40[player] & (nameConfirmMasks[player] | 0x1000)) && (buttons & (nameConfirmMasks[player] | 0x1000))) {
            if (menu->unk48 == 1 && D_8007F498 == 0) {
                return;
            }
            setMenuElementFrame(menu->unk18, 0xC);
            if (menu->unk48 == 1) {
                stopMusicAndMuteSfx();
            }
            menu->unk48 = 3;
        }
    }
    }
    if ((buttons & 0xFFFF) && menu->unk40[player] != buttons) {
        if (D_8007F218[menu->unk50[player]] & buttons) {
            if (++menu->unk50[player] >= 4) {
                menu->unk50[player] = 0;
                menu->unk4C ^= 1;
                updateMenuInput(menu, ((player + 1) << 16) | 0x2024);
            }
        } else {
            menu->unk50[player] = 0;
        }
    }
    menu->unk40[player] = buttons;
}

