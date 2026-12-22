#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Shot16 Shot16;
typedef struct {
    u8 pad[8];
    void (*f8)(Shot16 *, s32);
} VT16;
struct Shot16 {
    VT16 *vt;
};
typedef struct {
    u8 pad[0x70];
    s32 x70;
    s32 x74;
} Aim16;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x3C];
    s16 x44;
    s16 x46;
    s32 x48;
    s32 x4C;
} Ball16;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x38];
    s16 x40;
    s16 x42;
    s16 x44;
    s16 x46;
    s32 x48;
    s32 x4C;
    u8 pad50[0x30];
    s32 x80;
    s32 x84;
} Fly16;
typedef struct {
    u8 pad[0x30];
    s16 x30;
} Gm16;
typedef struct {
    u8 pad[0x46];
    s16 x46;
} Snd16;
typedef struct {
    s16 x0;
    s16 x2;
} Ang16;
typedef struct {
    u8 pad[0x40];
    s16 x40;
    u8 pad42[2];
    Shot16 *x44;
    u16 x48;
    u8 pad4A[6];
    s16 x50;
    u8 pad52[0x16];
    Snd16 *x68;
    s16 x6C;
    u8 pad6E[2];
    Gm16 *x70;
    u8 pad74[0xC];
    Aim16 *x80;
    Fly16 *x84;
    u8 pad88[4];
    u32 x8C;
} Pl16;

extern u32 fireButtonMasks[];
extern Ang16 aimAngle;
s32 func_80062700(s32, u32);
s16 lookupSinTable(s16);
s16 lookupCosTable(s16);
void lookupAimTableEntry(Gm16 *, s32, s32 *, s32 *);
void applySpriteAnimFrame(Snd16 *);

static inline void firePlayerShot(Pl16 *player) {
    player->x6C = 0;
    player->x50 = 0;
    player->x44->vt->f8(player->x44, 1);
    player->x84->x44 = 1;
    player->x84->x46 = 1;
    player->x84->x40 = -lookupSinTable(aimAngle.x2 = player->x80->x70 * 16 + 0x800);
    player->x84->x42 = lookupCosTable(aimAngle.x2);
    player->x84->x48 = player->x84->x4C = 0;
    lookupAimTableEntry(player->x70, player->x80->x70, &player->x84->x80, &player->x84->x84);
    player->x84->x4 = 0;
    player->x68->x46 = 2;
    applySpriteAnimFrame(player->x68);
}

/* Per-frame aim update for one player: steers the aim angle from the pad (clamped to
 * +/-60), and fires when a fire button is newly pressed or the shot timer runs out. */
void updatePlayerAim(Pl16 *player, u32 buttons) {
    u32 fireMask;

    player->x80->x74 = player->x80->x70;
    if ((buttons & 0x900) == 0x900) {
        player->x80->x70 += (player->x80->x70 != 60);
    } else if ((buttons & 0xA00) == 0xA00) {
        player->x80->x70 -= (player->x80->x70 != -60);
    } else if (buttons & 0x300) {
        player->x80->x70 += func_80062700(1, buttons);
        if (player->x80->x70 > 60) {
            player->x80->x70 = 60;
        }
        if (player->x80->x70 < -60) {
            player->x80->x70 = -60;
        }
    } else if ((buttons & 0x400) && player->x80->x70 != 0) {
        if (player->x80->x70 < 0) {
            player->x80->x70 -= (player->x80->x70 != -60);
        } else {
            player->x80->x70 += (player->x80->x70 != 60);
        }
    } else if ((buttons & 0x2024) && !(player->x8C & 0x2024)) {
        player->x80->x70 -= (player->x80->x70 != -60);
    } else if ((buttons & 0x18) && !(player->x8C & 0x18)) {
        player->x80->x70 += (player->x80->x70 != 60);
    } else if (buttons & 0x800) {
        if (player->x80->x70 != 0) {
            if (player->x80->x70 > 0) {
                player->x80->x70--;
            } else {
                player->x80->x70++;
            }
        }
    }
    if (player->x84 != NULL) {
        fireMask = fireButtonMasks[buttons >> 16];
        if ((buttons & fireMask) && player->x84->x44 == 0 && !(player->x8C & fireMask) && player->x40 == 0 && player->x6C >= 3 &&
            !(player->x48 & 0x20) && player->x70->x30 == 0) {
            firePlayerShot(player);
        }
    }
    if (player->x50 > 0x300 && !(player->x48 & 0x20) && player->x6C >= 3) {
        firePlayerShot(player);
    }
    if (player->x40 == 0 && !(player->x48 & 0x20)) {
        player->x6C++;
        player->x50++;
    }
    player->x8C = buttons;
}

