#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct FireSprite {
    u8 pad0[8];
    s16 x, y;
} FireSprite;

typedef struct FireMenu {
    u8 pad0[0x44];
    FireSprite *sprites[5];
    u8 pad1[0x18];
    s32 velocity[5];
    u8 pad2[0x14];
    s16 state;           /* 0x98: 0 = idle, 3 = fire animation running */
    s16 unk9A;
    s16 unk9C;
    s16 unk9E;
    s32 buttonsPrev;     /* 0xA0: buttons held last frame */
} FireMenu;

extern s32 fireButtonMasks[];
void requestSfxMute(s32);

/* Fire-button handler: a fresh press while idle mutes sfx, starts the five-sprite fire animation and sets its start positions and velocities; otherwise it records the held buttons. */
void handleFireButton(FireMenu *menu, u32 buttons) {
    s32 mask = fireButtonMasks[buttons >> 16];

    if ((buttons & mask) && !(menu->buttonsPrev & mask) && menu->state == 0) {
        requestSfxMute(0);
        menu->state = 3;
        menu->velocity[0] = -0x2000;
        menu->velocity[1] = -0x3000;
        menu->velocity[2] = -0x4000;
        menu->velocity[3] = -0x3000;
        menu->velocity[4] = -0x2000;
        menu->sprites[0]->x = -0x28;
        menu->sprites[0]->y = -0x18;
        menu->sprites[1]->x = -0x18;
        menu->sprites[1]->y = -0x18;
        menu->sprites[2]->x = -8;
        menu->sprites[2]->y = -0x18;
        menu->sprites[3]->x = 8;
        menu->sprites[3]->y = -0x18;
        menu->sprites[4]->x = 0x18;
        menu->sprites[4]->y = -0x18;
        menu->unk9C = 0;
        return;
    }
    menu->buttonsPrev = buttons;
}
