#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { void (*f[16])(); } VT;
typedef struct Ball {
    VT *vt;
    u8 p4[0x24];
    s16 x28;
    s16 x2A;
    u8 p2C[0x1A];
    s16 x46;
    u8 p48[0x1E];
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
    u8 p4A[0x2A];
    struct { u8 p0[0x54]; s16 x54; } *x74;
    u8 p78[2];
    s16 x7A;
    u8 p7C[0x14];
    VC *x90;
} Ctl;
typedef struct {
    VT *vt;
    u8 p4[0x54];
    s16 x58;
    u8 p5A[0x28];
    s16 x82;
    s32 x84;
    u8 p88[0x18];
    s32 xA0[2];
    s16 xA8[2];
    u8 pAC[0x78E];
    s16 x83A;
} Sys;
typedef struct { u8 p0[0x2C]; s32 x2C; } T2C;
typedef struct { u8 p0[8]; s16 x8; s16 xA; } SprA;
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
    u8 p32[0x8E];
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
    u16 x1DA;
    u8 p1DC[4];
    SprA *x1E0[24];
    s16 x240;
} Pl;
typedef struct { u8 p0[0x3E]; s16 x3E; } Arg;

#define CELL(b, x, y) ((b)->xC0 + (x))[(y) * (b)->xF4]

extern s16 ballUpdatesPaused;
extern s16 frameTimerPaused;
extern s16 D_8007D738[];
extern u16 D_8007D770[];
extern u16 D_8007D778[];
extern u16 D_8007D7B4[];
extern s32 D_8007D848;

void loadSoloShooterBalls(Ctl *, Arg *);
void initBoardLayout(Pl *);
void stepBoardReveal(Pl *);
void updateDangerState(Pl *);
void checkBoardCleared(Pl *, Arg *);
void updateDroppingBalls(Pl *);
void playAudioCue(s32, s32, s32);
void stopAudioPlayer(s32);


static inline s32 lvl(Pl *p) {
    return D_8007D738[p->x1BC] * 5 + 1;
}

/* Per-frame update for one player's board: runs the reveal/clear/game-over state machines, moves balls, drops rows on the timer, and checks for danger and cleared boards. */ void updatePlayerBoard(Pl *p, Arg *game) {
    s16 movingBalls = 0;
    s32 i;
    s32 j;
    s16 lim;
    s32 amt;
    Cell *c;

    if (ballUpdatesPaused != 0) {
        return;
    }
    p->x4++;
    switch (p->x28) {
    case 0:
        break;
    case 1:
        stepBoardReveal(p);
        p->x20->x48 |= 0x20;
        p->xEC = 0;
        break;
    case 2:
        if (++p->xEC == 0x80) {
            playAudioCue(p->x18->x84, 0xC, 1);
            p->xEC = 0;
            if (p->x18->x58 != 0) {
                p->x28 = 3;
            } else {
                p->x28 = 4;
                p->x26 = 0;
                p->x2A |= 1;
                stopAudioPlayer(p->x18->x84);
                return;
            }
        }
        break;
    case 3:
        if (++p->xEC % 70 == 0) {
            if (--p->x24 == -1) {
                goto stop;
            }
            p->x18->vt->f[2](p->x18, 3);
        }
        if (p->x24 == -1) {
        stop:
            p->x28 = 4;
            p->x26 = 0;
            p->x2A |= 1;
            stopAudioPlayer(p->x18->x84);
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
        p->x20->x48 = 4;
        ballUpdatesPaused = 0;
        p->x20->x90->vt->f[9](p->x20->x90, 8);
        stopAudioPlayer(p->x18->x84);
        p->xEC = 0;
        p->xEE = 3;
        p->x1D0->x2C = (s16)(game->x3E / 60);
        if (game->x3E < 360) {
            p->x1D8 = 0;
            D_8007D848 = 500000;
            p->x1CC->x2C = 500000;
        } else if (game->x3E >= 2800) {
            p->x1D8 = 1;
            D_8007D848 = 0;
        } else {
            p->x1D8 = 2;
            p->x1CC->x2C = 500000 - (game->x3E - 300) * 200;
            D_8007D848 = 500000 - (game->x3E - 300) * 200;
        }
        break;
    case 3:
        if (++p->xEC >= 31) {
            if (lvl(p) + p->x1AE >= 30) {
                playAudioCue(p->x18->x84, 10, 2);
                p->x20->x48 |= 0x20;
            } else {
                p->x18->vt->f[2](p->x18, 0x1A);
            }
            p->xEE = 4;
            p->xEC = 0;
        }
        break;
    case 4:
        updateDroppingBalls(p);
        break;
    case 5:
        if (p->xEC == 0) {
            p->x18->xA0[p->x20->x7A] += D_8007D848;
            D_8007D848 = 0;
        }
        lim = 100;
        p->xEC++;
        if (lvl(p) + p->x1AE >= 30) {
            lim = 600;
        }
        if (p->xEC == lim) {
            p->x20->x90->vt->f[9](p->x20->x90, 0);
            p->x1AE++;
            p->x20->x74->x54 = 0;
            p->x18->xA8[p->x20->x7A] = D_8007D738[p->x1BC] * 5 + (1 + p->x1AE);
            if (lvl(p) + p->x1AE >= 31) {
                p->x1AE = 0;
                p->xEE = 0;
                p->x2A |= 0x800;
                p->x20->x48 |= 0x20;
                return;
            }
            if (p->x1AE >= 5) {
                p->x1AE = 0;
                p->xEE = 0;
                p->x2A |= 4;
                p->x20->x48 |= 0x20;
            } else {
                initBoardLayout(p);
                loadSoloShooterBalls(p->x20, game);
                p->xEE = 0;
                p->x2A |= 8;
                p->x20->x48 |= 0x20;
            }
        }
        break;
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
    if (p->x28 == 0 && movingBalls == 0 && !(p->x20->x48 & 0x20)) {
        updateDangerState(p);
    }
    if (!(p->x2A & 4) && p->xEE < 2) {
        checkBoardCleared(p, game);
    }
    if (p->x2A & 2) {
        if (p->x18->x82 == 1) {
            p->x18->xA0[0] = 0;
        } else {
            p->x18->xA0[1] = 0;
        }
        p->x18->vt->f[2](p->x18, 0xB);
        initBoardLayout(p);
        loadSoloShooterBalls(p->x20, game);
        p->xEE = 0;
        p->x2A |= 8;
        p->x20->x74->x54 = 1;
        p->x20->x90->vt->f[9](p->x20->x90, 1);
    }
    if (p->xEE == 0 && movingBalls == 0 && !(p->x2A & 8)) {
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
                    c = (Cell *)(i * 8 + (s32)p->xC0);
                    c->x6 = 0;
                    c->x4 = 0;
                    c->ball = 0;
                }
            }
        }
        for (i = 0; i < 6; i++) {
            p->xCC[i]->x8 += 0;
            p->xCC[i]->xA += 14;
        }
        if ((s16)p->x1C >= 2) {
            for (i = (s16)p->x1C * 2 - 2; i >= 0; i--) {
                p->x1E0[i]->x8 += 0;
                p->x1E0[i]->xA += 14;
            }
        }
        p->x2C = p->x1DA + D_8007D7B4[p->x18->x83A];
        p->x20->x40 = 0;
    } else if (p->x2C == 1) {
        for (i = 0; i < p->xF4; i++) {
            for (j = 0; j < 13; j++) {
                if (CELL(p, i, j).ball != 0 && CELL(p, i, j).ball->x46 == 0 && !(CELL(p, i, j).ball->x68 & 0x100000)) {
                    CELL(p, i, j).ball->x28 += D_8007D770[p->x2E & 3];
                    CELL(p, i, j).ball->x2A += 0;
                }
            }
        }
    } else if (p->x2C == 2) {
        for (i = 0; i < p->xF4; i++) {
            for (j = 0; j < 13; j++) {
                if (CELL(p, i, j).ball != 0 && CELL(p, i, j).ball->x46 == 0 && !(CELL(p, i, j).ball->x68 & 0x100000)) {
                    CELL(p, i, j).ball->x28 += D_8007D778[p->x2E & 0xF];
                    CELL(p, i, j).ball->x2A += 0;
                }
            }
        }
    }
    p->x2E++;
    if (frameTimerPaused == 0) {
        game->x3E++;
    }
}

