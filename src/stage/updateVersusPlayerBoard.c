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
    s32 xA0;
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
    s16 x24;
    s16 x26;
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
typedef struct { u8 p0[0x3E]; s16 x3E; u8 p40[0xB0]; s16 xF0; } Arg;
typedef struct { Ball *(*create)(s32, Pl *); } Ent;

#define CELL(b, x, y) ((b)->xC0 + (x))[(y) * (b)->xF4]

extern s16 ballUpdatesPaused;
extern s16 frameTimerPaused;
extern Ent sSpriteFactories[];
extern u16 D_8007D8DC[];
extern u16 D_8007D8E4[];
extern u16 D_8007D898[];
extern u16 D_8007D8A0[];

s32 nextRandom(void);
void stepGameOverSweep(Pl *);
void updateDroppingBallsAlt(Pl *);
void resetBoardState(Pl *);
void loadSoloShooterBalls(Ctl *, Arg *);
void stopAudioPlayer(s32);
void sweepBallGrid(Pl *, Arg *);
void updateDangerIndicatorAlt(Pl *, Arg *);
void spawnSlotSprite(Pl *, Arg *, s16);
s32 updateFallingBalls(Pl *, Arg *);

/* Per-frame update for one board in versus mode: runs the game-over, garbage and dropping-row state machines, moves balls, spawns new rows and sends garbage sprites to the opponent. */ void updateVersusPlayerBoard(Pl *p, Arg *game) {
    s16 movingBalls = 0;
    s32 i;
    s32 j;
    s16 limit;
    s32 x;
    Cell *c;
    s16 k;
    s32 kk;

    if (ballUpdatesPaused != 0) {
        return;
    }
    p->x4++;
    switch (p->x28) {
    case 0:
        break;
    case 1:
        stepGameOverSweep(p);
        p->x20->x48 |= 0x20;
        p->xEC = 0;
        break;
    case 2:
        if (++p->xEC == 1) {
            p->x2A |= 0x40;
        }
        break;
    case 3:
        p->xEC = 0;
        p->x1D0->x2C = (s16)(game->x3E / 60);
        p->x28 = 4;
        break;
    case 4:
        updateDroppingBallsAlt(p);
        break;
    case 5:
        if (p->xEC == 0 && p->x18->x9C == 1) {
            if (game->x3E < 360) {
                p->x1D8 = 0;
                p->x1CC->x2C = 500000;
                if (game->xF0 == 1) {
                    p->x18->xA4 += 500000;
                } else {
                    p->x18->xA0 += 500000;
                }
            } else if (game->x3E >= 2800) {
                p->x1D8 = 1;
            } else {
                p->x1D8 = 2;
                p->x1CC->x2C = 500000 - (game->x3E - 300) * 200;
                if (game->xF0 == 1) {
                    p->x18->xA4 += 500000 - (game->x3E - 300) * 200;
                } else {
                    p->x18->xA0 += 500000 - (game->x3E - 300) * 200;
                }
            }
            p->x1D0->x2C = (s16)(game->x3E / 60);
        }
        p->xEC++;
        if (p->x18->x9C == 1) {
            limit = 120;
            if (p->x18->x9E == 0) {
                if (p->x1BC == 2) {
                    limit = 1200;
                }
            } else {
                if (p->x1BC == 11) {
                    limit = 1200;
                }
            }
        }
        else limit = 120;
        if (p->xEC == limit) {
            p->xEC = 0;
            p->x28 = 10;
        }
        break;
    case 6:
        p->xEC = 0;
        p->x2A |= 0x200;
        break;
    case 7:
        p->x1AE = nextRandom() % 16;
        resetBoardState(p);
        loadSoloShooterBalls(p->x20, game);
        p->xEE = 0;
        p->x2A |= 8;
        p->x20->x48 |= 0x20;
        p->x28 = 0;
        break;
    case 8:
        if ((s16)(++p->xEC % 70) == 0) {
            p->x24--;
            if (p->x24 != -1) {
                p->x18->vt->f[2](p->x18, 3);
            }
        }
        if (p->x24 == -1) {
            p->x28 = 9;
            p->x26 = 0;
            p->x2A |= 1;
            stopAudioPlayer(p->x18->x84);
        }
        break;
    case 9:
        break;
    case 10:
        if (++p->xEC == 150) {
            p->xEC = 0;
            p->x28 = 6;
        }
        break;
    }
    switch (p->xEE) {
    case 0:
        break;
    case 1:
        p->x28 = 0;
        p->x20->x48 |= 0x20;
        p->x20->x40 = 1;
        break;
    case 2:
        p->x20->x48 |= 4;
        p->x20->x90->vt->f[9](p->x20->x90, 8);
        stopAudioPlayer(p->x18->x84);
        p->xEC = 0;
        p->xEE = 3;
        break;
    case 3:
        if (++p->xEC >= 31) {
            if (game->x3E < 360) {
                p->x1D8 = 0;
                p->x1CC->x2C = 500000;
            } else if (game->x3E >= 2800) {
                p->x1D8 = 1;
            } else {
                p->x1D8 = 2;
                p->x1CC->x2C = 500000 - (game->x3E - 300) * 200;
            }
            p->x1D0->x2C = (s16)(game->x3E / 60);
            p->x18->vt->f[2](p->x18, 0x1A);
            p->xEE = 4;
            p->xEC = 0;
        }
        break;
    case 4:
        updateDroppingBallsAlt(p);
        break;
    case 5:
        if (++p->xEC == 100) {
            p->x20->x90->vt->f[9](p->x20->x90, 0);
            if (++p->x1AE >= 5) {
                p->x1AE = 0;
                p->xEE = 0;
                p->x2A |= 4;
                p->x20->x48 |= 0x20;
            } else {
                resetBoardState(p);
                loadSoloShooterBalls(p->x20, game);
                p->xEE = 0;
                p->x2A |= 8;
                p->x20->x48 |= 0x20;
            }
        }
        break;
    }
    if (p->x2A & 0x80) {
        sweepBallGrid(p, game);
    }
    for (i = 0; i < p->xF4; i++) {
        for (j = 0; j < 13; j++) {
            if (CELL(p, i, j).ball != 0) {
                CELL(p, i, j).ball->vt->f[5](CELL(p, i, j).ball, game);
                if (CELL(p, i, j).ball != 0 && CELL(p, i, j).ball->x46 != 0) {
                    movingBalls++;
                }
            }
        }
    }
    if (p->x28 == 0 && !(p->x2A & 0x10) && movingBalls == 0 && !(p->x20->x48 & 0x20)) {
        updateDangerIndicatorAlt(p, game);
    }
    if (p->x28 == 0 && p->xEE == 0 && movingBalls == 0 && !(p->x20->x48 & 0x20) && !(p->x2A & 8)) {
        if (p->x30 != 0 && (p->x2C >= 3 || (p->x2E & 0xF) == 0)) {
            if (--p->x2C == 1) {
                p->x18->vt->f[2](p->x18, 7);
            }
            p->x2E = 0;
            p->x30 = 0;
            if (p->x2C == 0) {
                p->x20->x40 = 1;
            } else if (!(p->x20->x48 & 4)) {
                p->x20->x40 = 0;
            }
        } else if (p->x2C != 1 && !(p->x20->x48 & 4)) {
            p->x20->x40 = 0;
        }
    }
    if (p->x2C == 0 && !(p->x2E & 3)) {
        p->x1C++;
        p->x18->vt->f[2](p->x18, 8);
        for (i = 0; i < p->xF4; i++) {
            for (j = 11; j >= 0; j--) {
                if (CELL(p, i, j).ball != 0) {
                    CELL(p, i, j).ball->x28 += 0;
                    CELL(p, i, j).ball->x2A += 14;
                    CELL(p, i, j).ball->x66++;
                }
                CELL(p, i, j + 1).ball = CELL(p, i, j).ball;
                CELL(p, i, j + 1).x4 = CELL(p, i, j).x4;
                CELL(p, i, j + 1).x6 = CELL(p, i, j).x6;
                if (j == 0) {
                    if (!(p->x1C & 1) || i != 7) {
                        CELL(p, i, 0).x4 = nextRandom() % 7 + 1;
                        CELL(p, i, 0).ball = sSpriteFactories[CELL(p, i, 0).x4].create(p->x18->x14, p);
                        CELL(p, i, 0).x6 = 0;
                        CELL(p, i, 0).ball->x68 |= 0x100;
                        CELL(p, i, 0).ball->x64 = i;
                        CELL(p, i, 0).ball->x66 = 0;
                        CELL(p, i, 0).ball->x18->x28 = 4;
                        CELL(p, i, 0).ball->x28 = (p->x1C & 1) * 8 + (-136 - p->xF4 / 17 * 72) + i * 16;
                        CELL(p, i, 0).ball->x2A = -0x58;
                    } else {
                        c = &CELL(p, i, 0);
                        c->x6 = 0;
                        c->x4 = 0;
                        c->ball = 0;
                    }
                }
            }
        }
        for (i = 0; i < 6; i++) {
            p->xCC[i]->x8 += 0;
            p->xCC[i]->xA += 14;
        }
        if (p->x18->x9C == 1) {
            p->x2C = D_8007D8E4[p->x1BC] * (u16)p->x1DA + D_8007D8DC[p->x18->x83A];
        } else {
            p->x2C = D_8007D8DC[p->x18->x83A] + p->x1DA * 2;
        }
    } else if (p->x2C == 1) {
        for (i = 0; i < p->xF4; i++) {
            for (j = 0; j < 13; j++) {
                if (CELL(p, i, j).ball != 0 && CELL(p, i, j).ball->x46 == 0 && !(CELL(p, i, j).ball->x68 & 0x100000)) {
                    CELL(p, i, j).ball->x28 += D_8007D898[p->x2E & 3];
                    CELL(p, i, j).ball->x2A += 0;
                }
            }
        }
    } else if (p->x2C == 2) {
        for (i = 0; i < p->xF4; i++) {
            for (j = 0; j < 13; j++) {
                if (CELL(p, i, j).ball != 0 && CELL(p, i, j).ball->x46 == 0 && !(CELL(p, i, j).ball->x68 & 0x100000)) {
                    CELL(p, i, j).ball->x28 += D_8007D8A0[p->x2E & 0xF];
                    CELL(p, i, j).ball->x2A += 0;
                }
            }
        }
    }
    p->x2E++;
    if (frameTimerPaused == 0 && p->x18->x82 == 1) {
        game->x3E++;
    }
    if (p->x3A < 7 && p->x38 != 0 && p->x28 == 0 && (p->x2A & 0x2400) == 0x400) {
        if (p->x3A == 0) {
            if (p->x38 >= 7) {
                p->x254 = 16;
                p->x20->x90->vt->f[10](p->x20->x90, 2);
            }
            if (p->x3A == 0 && !(p->x20->x48 & 0x14)) {
                p->x20->x90->vt->f[9](p->x20->x90, 6);
            }
        }
        if (p->x3A < 3) {
            p->x18->vt->f[2](p->x18, 6);
        }
        p->x20->x48 |= 0x20;
        p->x2A |= 0x1000;
        k = nextRandom() % 7;
        for (;;) {
            kk = k;
            if (p->x1E0[kk].x0 == 0) break;
            k = k < 6 ? k + 1 : 0;
        }
        spawnSlotSprite(p, game, kk);
        p->x3A++;
        p->x38--;
    }
    if ((p->x2A & 0x400) && updateFallingBalls(p, game)) {
        p->x3A = 0;
        p->x2A &= ~0x1000;
        p->x20->x48 &= ~0x20;
        p->x2A &= ~0x400;
        if (p->x2A & 0x1000) {
            p->x20->x90->vt->f[9](p->x20->x90, 1);
        }
    }
}

