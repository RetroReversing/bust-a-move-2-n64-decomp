#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, s32); } *vt; } Obj;
typedef struct { u8 pad0[0x48]; u16 flags48; } Sub;
typedef struct {
    u8 pad0[0x18]; Obj *launcher; s32 unk1C; Sub *unk20; s16 shotsLeft; s16 unk26; s16 state; u16 flags2A;
    u8 pad2C[0xBC]; u32 prevButtons; s16 fireHoldTimer;
} Player;
extern s32 fireButtonMasks[];

/* Handles a player's button presses for one frame: a newly pressed fire button launches a shot while
   shots remain, and a newly pressed 0x1000 button sets flag 2. Then the current buttons become the previous ones. */
void handlePlayerInput(Player *player, u32 buttons) {
    if ((buttons & fireButtonMasks[buttons >> 16]) && !(player->prevButtons & fireButtonMasks[buttons >> 16]) && player->state == 3 && player->shotsLeft != 0 &&
        (player->unk20->flags48 & 0x20)) {
        player->fireHoldTimer = 0;
        player->shotsLeft--;
        if (player->shotsLeft == -1) {
            player->unk26 = 0;
        }
        player->launcher->vt->f8(player->launcher, 3);
    } else if ((buttons & 0x1000) && !(player->prevButtons & 0x1000) && player->state == 3) {
        player->flags2A |= 2;
    }
    player->prevButtons = buttons;
}
