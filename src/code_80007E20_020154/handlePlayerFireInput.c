#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct BubbleObj { struct { u8 p[8]; void (*f)(struct BubbleObj*,s32);}*v; u8 p[0x54]; s16 x58; } BubbleObj;
typedef struct { u8 p[0x48]; u16 x48; } U;
typedef struct PlayerState { u8 p[0x18]; BubbleObj*x18; s32 x1C; U*x20; s16 x24,x26,x28,x2A; u8 q[0xBC]; s32 xE8; s16 xEC; } PlayerState;
extern s32 fireButtonMasks[];

/* Fires a shot when the fire button is newly pressed in state 3 with shots left; the 0x1000 button spends a special charge. Stores this frame's buttons for the next frame. */
void handlePlayerFireInput(PlayerState *player, u32 buttons) {
    s32 fireMask = fireButtonMasks[buttons >> 16];
    if ((buttons & fireMask) && !(player->xE8 & fireMask) && player->x28 == 3 && player->x24 && (player->x20->x48 & 0x20)) {
        player->xEC = 0;
        if (--player->x24 == -1) player->x26 = 0;
        player->x18->v->f(player->x18, 3);
    } else if (player->x18->x58 && (buttons & 0x1000) && !(player->xE8 & 0x1000) && player->x28 == 3) {
        player->x2A |= 2;
        player->x18->x58--;
    }
    player->xE8 = buttons;
}
