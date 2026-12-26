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
    u8 p4A[0x30];
    s16 x7A;
    u8 p7C[0x14];
    VC *x90;
} Ctl;
typedef struct {
    VT *vt;
    u8 p4[0x80];
    s32 x84;
    u8 p88[0x14];
    s16 x9C;
    s16 x9E;
    s32 xA0[(0x83A - 0xA0) / 4];
    u16 pad838;
    s16 x83A;
    u8 p83C[0x18];
    s16 x854;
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
    u8 p24[4];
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
    u8 p1B0[0x1C];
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
extern u16 ballStepTableAlt4[];
extern u16 ballStepTableAlt16[];
extern u16 rowAdvanceDelayTableAlt[];

void stepBoardClearSweep(Pl *);
void updateDroppingBallsCopy(Pl *);
void initGameState(Pl *);
void updateDangerIndicator(Pl *);
void checkBoardEmpty(Pl *, Arg *);
void loadSoloShooterBalls(Ctl *, Arg *);
void stopAudioPlayer(s32);
void playAudioCue(s32, s32, s32);

/* Frame update for the second playfield, a near-copy of updatePlayfield that uses the Alt tables and gates the frame timer on frameTimerPaused. */ void updatePlayfieldAlt(Pl *player, Arg *timer) {
    s16 flyingBalls = 0;
    s32 col;
    s32 row;
    s16 waitFrames;
    s32 stageNum;
    Cell *cell;

    if (ballUpdatesPaused != 0) {
        return;
    }
    player->x4++;
    switch (player->x28) {
    case 0:
        break;
    case 1:
        stepBoardClearSweep(player);
        player->x20->x48 |= 0x20;
        break;
    case 2:
        player->x2A |= 0x2000;
        break;
    }
    switch (player->xEE) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        player->x20->x48 = 4;
        stopAudioPlayer(player->x18->x84);
        player->xEC = 0;
        player->xEE = 3;
        break;
    case 3:
        if (++player->xEC >= 31) {
            if (timer->x3E < 360) {
                player->x1D8 = 0;
                player->x1CC->x2C = 500000;
                player->x18->xA0[player->x20->x7A] += 500000;
            } else if (timer->x3E >= 2800) {
                player->x1D8 = 1;
            } else {
                player->x1D8 = 2;
                player->x1CC->x2C = 500000 - (timer->x3E - 300) * 200;
                player->x18->xA0[player->x20->x7A] += 500000 - (timer->x3E - 300) * 200;
            }
            player->x1D0->x2C = (s16)(timer->x3E / 60);
            stageNum = player->x1AE + 1;
            if ((stageNum == 50 || stageNum == 80) && (player->x18->x854 == 50 || player->x18->x854 == 80)) {
                playAudioCue(player->x18->x84, 10, 2);
                player->x20->x48 |= 0x20;
            } else {
                player->x18->vt->f[2](player->x18, 0x1A);
            }
            player->xEE = 4;
            player->xEC = 0;
        }
        break;
    case 4:
        updateDroppingBallsCopy(player);
        break;
    case 5:
        player->xEC++;
        if (player->x18->x9C == 3 && ((stageNum = player->x1AE + 1) == 50 || stageNum == 80) && (player->x18->x854 == 50 || player->x18->x854 == 80)) {
            waitFrames = 500;
        } else {
            waitFrames = 240;
        }
        if (player->xEC == waitFrames + player->x240) {
            stageNum = player->x1AE + 1;
            if ((stageNum == 50 || stageNum == 80) && (player->x18->x854 == 50 || player->x18->x854 == 80)) {
                player->x2A |= 1;
                player->x1AE++;
                player->x18->x854 = player->x1AE + 1;
            } else {
                player->xEE = 7;
            }
        }
        break;
    case 6:
        if (++player->xEC == 240) {
            player->x20->x90->vt->f[9](player->x20->x90, 0);
            initGameState(player);
            loadSoloShooterBalls(player->x20, timer);
            player->xEE = 0;
            player->x2A |= 8;
            player->x20->x48 |= 0x20;
        }
        break;
    }
    for (col = 0; col < player->xF4; col++) {
        for (row = 0; row < 13; row++) {
            if (CELL(player, col, row).ball != 0) {
                CELL(player, col, row).ball->vt->f[5](CELL(player, col, row).ball, timer);
                if (CELL(player, col, row).ball != 0 && CELL(player, col, row).ball->x46 != 0) {
                    flyingBalls++;
                }
            }
        }
    }
    if (player->x28 == 0 && flyingBalls == 0 && !(player->x20->x48 & 0x20)) {
        updateDangerIndicator(player);
    }
    if (!(player->x2A & 4) && player->xEE == 0) {
        checkBoardEmpty(player, timer);
    }
    if (player->x2A & 2) {
        player->x18->vt->f[2](player->x18, 0xB);
        initGameState(player);
        loadSoloShooterBalls(player->x20, timer);
        player->xEE = 0;
        player->x2A |= 8;
        player->x20->x90->vt->f[9](player->x20->x90, 0);
    }
    if (player->xEE == 0 && flyingBalls == 0 && !(player->x2A & 8)) {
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
                    cell = (Cell *)(col * 8 + (s32)player->xC0);
                    cell->x6 = 0;
                    cell->x4 = 0;
                    cell->ball = 0;
                }
            }
        }
        for (col = 0; col < 6; col++) {
            player->xCC[col]->x8 += 0;
            player->xCC[col]->xA += 14;
        }
        if ((s16)player->x1C >= 2) {
            for (col = (s16)player->x1C * 2 - 2; col >= 0; col--) {
                player->x1E0[col]->x8 += 0;
                player->x1E0[col]->xA += 14;
            }
        }
        player->x2C = player->x1DA + rowAdvanceDelayTableAlt[player->x18->x83A];
    } else if (player->x2C == 1) {
        for (col = 0; col < player->xF4; col++) {
            for (row = 0; row < 13; row++) {
                if (CELL(player, col, row).ball != 0 && CELL(player, col, row).ball->x46 == 0 && !(CELL(player, col, row).ball->x68 & 0x100000)) {
                    CELL(player, col, row).ball->x28 += ballStepTableAlt4[player->x2E & 3];
                    CELL(player, col, row).ball->x2A += 0;
                }
            }
        }
    } else if (player->x2C == 2) {
        for (col = 0; col < player->xF4; col++) {
            for (row = 0; row < 13; row++) {
                if (CELL(player, col, row).ball != 0 && CELL(player, col, row).ball->x46 == 0 && !(CELL(player, col, row).ball->x68 & 0x100000)) {
                    CELL(player, col, row).ball->x28 += ballStepTableAlt16[player->x2E & 0xF];
                    CELL(player, col, row).ball->x2A += 0;
                }
            }
        }
    }
    player->x2E++;
    if (frameTimerPaused == 0) {
        timer->x3E++;
    }
}

