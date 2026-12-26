#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { void (*f[16])(); } VT;
typedef struct { u8 p0[0x28]; s16 x28; } S18;
typedef struct Ball {
    VT *vt;
    u8 p4[0x14];
    S18 *x18;
    u8 p1C[0xC];
    s16 x28;
    s16 x2A;
    u8 p2C[0x1A];
    s16 x46;
    u8 p48[0x1C];
    s16 x64;
    s16 x66;
    s32 x68;
} Ball;
typedef struct { Ball *ball; s16 x4; s16 x6; } Cell;
typedef struct { VT *vt; } VC;
typedef struct {
    u8 p0[0x40];
    s16 x40;
    u8 p42[6];
    u16 x48;
    u8 p4A[0x46];
    VC *x90;
} Ctl;
typedef struct {
    VT *vt;
    u8 p4[0x10];
    s32 x14;
    u8 p18[0x6A];
    s16 x82;
    s32 x84;
    u8 p88[0x14];
    s16 x9C;
    s16 x9E;
    u8 pA0[4];
    s32 xA4;
    u8 pA8[0x792];
    s16 x83A;
} Sys;
typedef struct { u8 p0[0x2C]; s32 x2C; } T2C;
typedef struct { u8 p0[8]; s16 x8; s16 xA; } SprA;
typedef struct { s16 x0; u8 p2[0xE]; } Rec;
typedef struct {
    VT *vt;
    s32 x4;
    u8 p8[0x10];
    Sys *x18;
    u16 x1C;
    u8 p1E[2];
    Ctl *x20;
    u8 p24[4];
    s16 x28;
    u16 x2A;
    s16 x2C;
    u16 x2E;
    s16 x30;
    u8 p32[6];
    s16 x38;
    s16 x3A;
    u8 p3C[0x84];
    Cell *xC0;
    u8 pC4[8];
    SprA *xCC[6];
    u8 pE4[8];
    s16 xEC;
    s16 xEE;
    u8 pF0[4];
    u8 xF4;
    u8 pF5[0xB9];
    s16 x1AE;
    u8 p1B0[0xC];
    s16 x1BC;
    u8 p1BE[0xE];
    T2C *x1CC;
    T2C *x1D0;
    u8 p1D4[4];
    s16 x1D8;
    s16 x1DA;
    u8 p1DC[4];
    Rec x1E0[7];
    u8 p250[4];
    s16 x254;
} Pl;
typedef struct { u8 p0[0x3E]; s16 x3E; } Arg;
typedef struct { Ball *(*create)(s32, Pl *); } Ent;

#define CELL(b, x, y) ((b)->xC0 + (x))[(y) * (b)->xF4]

extern s16 ballUpdatesPaused;
extern s16 frameTimerPaused;
extern Ent ballSpawners[];
extern u16 D_8007DA6C[];
extern u16 D_8007DA74[];
extern u16 D_8007DA20[];
extern u16 D_8007DA28[];

s32 nextRandom(void);
void stepBoardClearSweepAlt(Pl *);
void updateBoardBalls(Pl *);
void setupBoard(Pl *);
void loadShooterBalls(Ctl *, Arg *);
void loadSoloShooterBalls(Ctl *, Arg *);
void stopAudioPlayer(s32);
void sweepBallGridAlt(Pl *, Arg *);
void checkBoardDanger(Pl *, Arg *);
void spawnBallInSlot(Pl *, Arg *, s16);
s32 updateFallingBallsAlt(Pl *, Arg *);

/* Per-frame update for one player's playfield in versus mode: runs the round state machine, moves the balls, drops rows and spawns new garbage. */ void updateVersusPlayfield(Pl *player, Arg *timing) {
    s16 activeBalls = 0;
    s32 col;
    s32 row;
    s16 stateLimit;
    s32 x;
    Cell *cell;
    s16 slot;
    s32 slotIdx;

    if (ballUpdatesPaused != 0) {
        return;
    }
    player->x4++;
    switch (player->x28) {
    case 0:
        break;
    case 1:
        stepBoardClearSweepAlt(player);
        player->x20->x48 |= 0x20;
        player->xEC = 0;
        break;
    case 2:
        if (++player->xEC == 1) {
            player->x2A |= 0x40;
        }
        break;
    case 3:
        player->xEC = 0;
        player->x1D0->x2C = (s16)(timing->x3E / 60);
        player->x28 = 4;
        break;
    case 4:
        updateBoardBalls(player);
        break;
    case 5:
        if (player->xEC == 0 && player->x18->x9C == 1) {
            if (timing->x3E < 360) {
                player->x1D8 = 0;
                player->x1CC->x2C = 500000;
                player->x18->xA4 += 500000;
            } else if (timing->x3E >= 2800) {
                player->x1D8 = 1;
            } else {
                player->x1D8 = 2;
                player->x1CC->x2C = 500000 - (timing->x3E - 300) * 200;
                player->x18->xA4 += 500000 - (timing->x3E - 300) * 200;
            }
            player->x1D0->x2C = (s16)(timing->x3E / 60);
        }
        player->xEC++;
        if (player->x18->x9C == 1) {
            stateLimit = 120;
            if (player->x18->x9E == 0) {
                if (player->x1BC == 2) {
                    stateLimit = 1200;
                }
            } else {
                if (player->x1BC == 11) {
                    stateLimit = 1200;
                }
            }
        }
        if (player->xEC == stateLimit) {
            player->xEC = 0;
            player->x28 = 10;
        }
        break;
    case 6:
        player->xEC = 0;
        player->x2A |= 0x200;
        break;
    case 7:
        player->x1AE = nextRandom() % 16;
        setupBoard(player);
        loadShooterBalls(player->x20, timing);
        player->xEE = 0;
        player->x2A |= 8;
        player->x20->x48 |= 0x20;
        player->x28 = 0;
        break;
    case 8:
    case 9:
        break;
    case 10:
        if (++player->xEC == 150) {
            player->xEC = 0;
            player->x28 = 6;
        }
        break;
    }
    switch (player->xEE) {
    case 0:
        break;
    case 1:
        player->x28 = 0;
        player->x20->x48 |= 0x20;
        player->x20->x40 = 1;
        break;
    case 2:
        player->x20->x48 |= 4;
        player->x20->x90->vt->f[9](player->x20->x90, 8);
        stopAudioPlayer(player->x18->x84);
        player->xEC = 0;
        player->xEE = 3;
        break;
    case 3:
        if (++player->xEC >= 31) {
            if (timing->x3E < 360) {
                player->x1D8 = 0;
                player->x1CC->x2C = 500000;
            } else if (timing->x3E >= 2800) {
                player->x1D8 = 1;
            } else {
                player->x1D8 = 2;
                player->x1CC->x2C = 500000 - (timing->x3E - 300) * 200;
            }
            player->x1D0->x2C = (s16)(timing->x3E / 60);
            player->x18->vt->f[2](player->x18, 0x1A);
            player->xEE = 4;
            player->xEC = 0;
        }
        break;
    case 4:
        updateBoardBalls(player);
        break;
    case 5:
        if (++player->xEC == 100) {
            player->x20->x90->vt->f[9](player->x20->x90, 0);
            if (++player->x1AE >= 5) {
                player->x1AE = 0;
                player->xEE = 0;
                player->x2A |= 4;
                player->x20->x48 |= 0x20;
            } else {
                setupBoard(player);
                loadSoloShooterBalls(player->x20, timing);
                player->xEE = 0;
                player->x2A |= 8;
                player->x20->x48 |= 0x20;
            }
        }
        break;
    }
    if (player->x2A & 0x80) {
        sweepBallGridAlt(player, timing);
    }
    for (col = 0; col < player->xF4; col++) {
        for (row = 0; row < 13; row++) {
            if (CELL(player, col, row).ball != 0) {
                CELL(player, col, row).ball->vt->f[5](CELL(player, col, row).ball, timing);
                if (CELL(player, col, row).ball != 0 && CELL(player, col, row).ball->x46 != 0) {
                    activeBalls++;
                }
            }
        }
    }
    if (player->x28 == 0 && !(player->x2A & 0x10) && activeBalls == 0 && !(player->x20->x48 & 0x20)) {
        checkBoardDanger(player, timing);
    }
    if (player->x28 == 0 && player->xEE == 0 && activeBalls == 0 && !(player->x20->x48 & 0x20) && !(player->x2A & 8)) {
        if (player->x30 != 0 && (player->x2C >= 3 || (player->x2E & 0xF) == 0)) {
            if (--player->x2C == 1) {
                player->x18->vt->f[2](player->x18, 7);
            }
            player->x2E = 0;
            player->x30 = 0;
            if (player->x2C == 0) {
                player->x20->x40 = 1;
            } else if (!(player->x20->x48 & 4)) {
                player->x20->x40 = 0;
            }
        } else if (player->x2C != 1 && !(player->x20->x48 & 4)) {
            player->x20->x40 = 0;
        }
    }
    if (player->x2C == 0 && !(player->x2E & 3)) {
        player->x1C++;
        player->x18->vt->f[2](player->x18, 8);
        for (col = 0; col < player->xF4; col++) {
            for (row = 11; row >= 0; row--) {
                if (CELL(player, col, row).ball != 0) {
                    CELL(player, col, row).ball->x28 += 0;
                    CELL(player, col, row).ball->x2A += 14;
                    CELL(player, col, row).ball->x66++;
                }
                CELL(player, col, row + 1).ball = CELL(player, col, row).ball;
                CELL(player, col, row + 1).x4 = CELL(player, col, row).x4;
                CELL(player, col, row + 1).x6 = CELL(player, col, row).x6;
                if (row == 0) {
                    if (!(player->x1C & 1) || col != 7) {
                        CELL(player, col, 0).x4 = nextRandom() % 7 + 1;
                        CELL(player, col, 0).ball = ballSpawners[CELL(player, col, 0).x4].create(player->x18->x14, player);
                        CELL(player, col, 0).x6 = 0;
                        CELL(player, col, 0).ball->x68 = 0x100;
                        CELL(player, col, 0).ball->x64 = col;
                        CELL(player, col, 0).ball->x66 = 0;
                        CELL(player, col, 0).ball->x18->x28 = 4;
                        CELL(player, col, 0).ball->x28 = (player->x1C & 1) * 8 + (8 - player->xF4 / 17 * 72) + col * 16;
                        CELL(player, col, 0).ball->x2A = -0x58;
                    } else {
                        cell = &CELL(player, col, 0);
                        cell->x6 = 0;
                        cell->x4 = 0;
                        cell->ball = 0;
                    }
                }
            }
        }
        for (col = 0; col < 6; col++) {
            player->xCC[col]->x8 += 0;
            player->xCC[col]->xA += 14;
        }
        if (player->x18->x9C == 1) {
            player->x2C = D_8007DA74[player->x1BC] * (u16)player->x1DA + D_8007DA6C[player->x18->x83A];
        } else {
            player->x2C = D_8007DA6C[player->x18->x83A] + player->x1DA * 2;
        }
    } else if (player->x2C == 1) {
        for (col = 0; col < player->xF4; col++) {
            for (row = 0; row < 13; row++) {
                if (CELL(player, col, row).ball != 0 && CELL(player, col, row).ball->x46 == 0 && !(CELL(player, col, row).ball->x68 & 0x100000)) {
                    CELL(player, col, row).ball->x28 += D_8007DA20[player->x2E & 3];
                    CELL(player, col, row).ball->x2A += 0;
                }
            }
        }
    } else if (player->x2C == 2) {
        for (col = 0; col < player->xF4; col++) {
            for (row = 0; row < 13; row++) {
                if (CELL(player, col, row).ball != 0 && CELL(player, col, row).ball->x46 == 0 && !(CELL(player, col, row).ball->x68 & 0x100000)) {
                    CELL(player, col, row).ball->x28 += D_8007DA28[player->x2E & 0xF];
                    CELL(player, col, row).ball->x2A += 0;
                }
            }
        }
    }
    player->x2E++;
    if (frameTimerPaused == 0 && player->x18->x82 == 2) {
        timing->x3E++;
    }
    if (player->x3A < 7 && player->x38 != 0 && player->x28 == 0 && (player->x2A & 0x2400) == 0x400) {
        if (player->x3A == 0) {
            if (player->x38 >= 7) {
                player->x254 = 16;
                player->x20->x90->vt->f[10](player->x20->x90, 2);
            }
            if (player->x3A == 0 && !(player->x20->x48 & 0x14)) {
                player->x20->x90->vt->f[9](player->x20->x90, 6);
            }
        }
        if (player->x3A < 3) {
            player->x18->vt->f[2](player->x18, 6);
        }
        player->x20->x48 |= 0x20;
        player->x2A |= 0x1000;
        slot = nextRandom() % 7;
        for (;;) {
            slotIdx = slot;
            if (player->x1E0[slotIdx].x0 == 0) break;
            slot = slot < 6 ? slot + 1 : 0;
        }
        spawnBallInSlot(player, timing, slotIdx);
        player->x3A++;
        player->x38--;
    }
    if ((player->x2A & 0x400) && updateFallingBallsAlt(player, timing)) {
        player->x3A = 0;
        player->x2A &= ~0x1000;
        player->x20->x48 &= ~0x20;
        player->x2A &= ~0x400;
        if (player->x2A & 0x1000) {
            player->x20->x90->vt->f[9](player->x20->x90, 1);
        }
    }
}

