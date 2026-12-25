#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p[8]; s16 x,y; } Sprite;
typedef struct { u8 p0[0x44]; Sprite*sprites[5]; u8 p1[0x18]; s32 velocity[5]; u8 p2[0x14]; s16 state,x9A,x9C,x9E; s32 prevButtons,xA4,xA8,xAC; } Player;
void requestSfxMute(s32); void updateBubbleGridRows(s32); void updateBubbleGrid(s32); extern s32 fireButtonMasks[];

/* When fire is newly pressed in the ready state, starts the launch: sets the five row sprites' positions and velocities, then calls the launch helpers. Otherwise remembers the buttons. */
void startBubbleLaunch(Player *player, u32 buttons) {
    s32 fireMask = fireButtonMasks[buttons >> 16];
    if ((buttons & fireMask) && !(player->prevButtons & fireMask) && player->state == 0) {
        requestSfxMute(0);
        player->state = 3;
        player->velocity[0] = -0x2000;
        player->velocity[1] = -0x3000;
        player->velocity[2] = -0x4000;
        player->velocity[3] = -0x3000;
        player->velocity[4] = -0x2000;
        player->sprites[0]->x = -0x28;
        player->sprites[0]->y = -0x18;
        player->sprites[1]->x = -0x18;
        player->sprites[1]->y = -0x18;
        player->sprites[2]->x = -8;
        player->sprites[2]->y = -0x18;
        player->sprites[3]->x = 8;
        player->sprites[3]->y = -0x18;
        player->sprites[4]->x = 0x18;
        player->sprites[4]->y = -0x18;
        player->x9C = 0;
        updateBubbleGridRows(player->xA8);
        updateBubbleGrid(player->xAC);
        return;
    }
    player->prevButtons = buttons;
}
