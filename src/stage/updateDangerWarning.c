#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct V { struct VT *vt; } V;
struct VT { void *a, *b; void (*f8)(V *, s32); u8 pC[0x18]; void (*f24)(V *, s32); };
typedef struct { u8 p0[0x46]; s16 x46; u8 p48[0x18]; s16 x60; u8 p62[6]; s32 x68; } Ball;
typedef struct { Ball *ball; s32 x4; } Cell;
typedef struct { u8 p0[0x46]; u16 x46; } Sub;
typedef struct { u8 p0[0x48]; s16 x48; u8 p4A[0x1E]; Sub *x68; u8 p6C[0x24]; V *x90; } Ch;
void applySpriteAnimFrame(Sub *);
typedef struct {
    u8 p0[0x18];
    V *x18;
    s16 x1C;
    u8 p1E[2];
    Ch *x20;
    u8 p24[4];
    s16 x28;
    u8 p2A[8];
    s16 x32;
    u8 p34[0x8C];
    Cell *xC0;
    u8 pC4[0x2A];
    s16 xEE;
    u8 pF0[4];
    u8 xF4;
} P;

/* Updates a player's danger warning: a ball in the bottom row sets the danger state, and a ball in the warning row sets the warning flags. */ void updateDangerWarning(P *player) {
    s32 i;
    s16 r;
    Ball *b;

    for (i = 0; i < player->xF4; i++) {
        b = (player->xC0 + i)[11 * player->xF4].ball;
        if (b != NULL && !(b->x68 & 0x10) && b->x46 == 0 && b->x60 != 10) {
            player->x18->vt->f8(player->x18, 0x11);
            player->x28 = 1;
            player->x20->x68->x46 |= 2;
            applySpriteAnimFrame(player->x20->x68);
            player->x20->x48 |= 0x20;
            return;
        }
    }
    r = player->x1C < 8 ? 8 : player->x1C;
    for (i = 0; i < player->xF4; i++) {
        b = (player->xC0 + i)[r * player->xF4].ball;
        if (b != NULL && !(b->x68 & 0x10) && b->x46 == 0 && b->x60 != 10) {
            if (!(player->x20->x48 & 1) && !(player->x20->x48 & 4) && !(player->x20->x48 & 0x10)) {
                player->x20->x90->vt->f24(player->x20->x90, 4);
            }
            player->x20->x48 |= 1;
            player->x20->x48 &= ~0x40;
            return;
        }
    }
    player->x20->x48 &= ~1;
    if (player->x32 != 0) {
        if (player->xEE == 0) {
            if (!(player->x20->x48 & 4) && !(player->x20->x48 & 0x10) && !(player->x20->x48 & 0x40)) {
                player->x20->x48 |= 0x40;
                player->x20->x90->vt->f24(player->x20->x90, 3);
            }
        }
    } else {
        player->x20->x48 &= ~0x40;
    }
    if (player->x20->x48 == 0) {
        player->x20->x90->vt->f24(player->x20->x90, 0);
    }
}

