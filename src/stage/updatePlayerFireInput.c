#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, s32); } *vt; } Obj;
typedef struct { u8 pad0[0x48]; u16 unk48; } Sub;
typedef struct {
    u8 pad0[0x18]; Obj *unk18; s32 unk1C; Sub *unk20; s16 unk24; s16 unk26; s16 unk28; u16 unk2A;
    u8 pad2C[0xBC]; u32 unkE8; s16 unkEC;
} Player;
extern s32 fireButtonMasks[];

/* Handles a player's fire button: a new press with a shot left fires through the player's shot object; the 0x1000 button sets flag 2 in the player's state. Stores this frame's buttons for next time. */ void updatePlayerFireInput(Player *player, u32 buttons) {
    if ((buttons & fireButtonMasks[buttons >> 16]) && !(player->unkE8 & fireButtonMasks[buttons >> 16]) && player->unk28 == 3 && player->unk24 != 0 &&
        (player->unk20->unk48 & 0x20)) {
        player->unkEC = 0;
        player->unk24--;
        if (player->unk24 == -1) {
            player->unk26 = 0;
        }
        player->unk18->vt->f8(player->unk18, 3);
    } else if ((buttons & 0x1000) && !(player->unkE8 & 0x1000) && player->unk28 == 3) {
        player->unk2A |= 2;
    }
    player->unkE8 = buttons;
}

