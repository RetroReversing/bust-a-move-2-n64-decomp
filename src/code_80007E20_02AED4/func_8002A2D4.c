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

extern s16 D_8007BA9A;
extern s16 D_8007BAA4;
extern u16 D_8007DB90[];
extern u16 D_8007DB98[];
extern u16 D_8007DBD4[];

void stepBoardClearSweep(Pl *);
void updateDroppingBallsCopy(Pl *);
void initGameState(Pl *);
void updateDangerIndicator(Pl *);
void checkBoardEmpty(Pl *, Arg *);
void func_80015ED0(Ctl *, Arg *);
void stopAudioPlayer(s32);
void playAudioCue(s32, s32, s32);

void func_8002A2D4(Pl *p, Arg *arg1) {
    s16 cnt = 0;
    s32 i;
    s32 j;
    s16 lim;
    s32 k;
    Cell *c;

    if (D_8007BA9A != 0) {
        return;
    }
    p->x4++;
    switch (p->x28) {
    case 0:
        break;
    case 1:
        stepBoardClearSweep(p);
        p->x20->x48 |= 0x20;
        break;
    case 2:
        p->x2A |= 0x2000;
        break;
    }
    switch (p->xEE) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        p->x20->x48 = 4;
        stopAudioPlayer(p->x18->x84);
        p->xEC = 0;
        p->xEE = 3;
        break;
    case 3:
        if (++p->xEC >= 31) {
            if (arg1->x3E < 360) {
                p->x1D8 = 0;
                p->x1CC->x2C = 500000;
                p->x18->xA0[p->x20->x7A] += 500000;
            } else if (arg1->x3E >= 2800) {
                p->x1D8 = 1;
            } else {
                p->x1D8 = 2;
                p->x1CC->x2C = 500000 - (arg1->x3E - 300) * 200;
                p->x18->xA0[p->x20->x7A] += 500000 - (arg1->x3E - 300) * 200;
            }
            p->x1D0->x2C = (s16)(arg1->x3E / 60);
            k = p->x1AE + 1;
            if ((k == 50 || k == 80) && (p->x18->x854 == 50 || p->x18->x854 == 80)) {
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
        updateDroppingBallsCopy(p);
        break;
    case 5:
        p->xEC++;
        if (p->x18->x9C == 3 && ((k = p->x1AE + 1) == 50 || k == 80) && (p->x18->x854 == 50 || p->x18->x854 == 80)) {
            lim = 500;
        } else {
            lim = 240;
        }
        if (p->xEC == lim + p->x240) {
            k = p->x1AE + 1;
            if ((k == 50 || k == 80) && (p->x18->x854 == 50 || p->x18->x854 == 80)) {
                p->x2A |= 1;
                p->x1AE++;
                p->x18->x854 = p->x1AE + 1;
            } else {
                p->xEE = 7;
            }
        }
        break;
    case 6:
        if (++p->xEC == 240) {
            p->x20->x90->vt->f[9](p->x20->x90, 0);
            initGameState(p);
            func_80015ED0(p->x20, arg1);
            p->xEE = 0;
            p->x2A |= 8;
            p->x20->x48 |= 0x20;
        }
        break;
    }
    for (i = 0; i < p->xF4; i++) {
        for (j = 0; j < 13; j++) {
            if (CELL(p, i, j).ball != 0) {
                CELL(p, i, j).ball->vt->f[5](CELL(p, i, j).ball, arg1);
                if (CELL(p, i, j).ball != 0 && CELL(p, i, j).ball->x46 != 0) {
                    cnt++;
                }
            }
        }
    }
    if (p->x28 == 0 && cnt == 0 && !(p->x20->x48 & 0x20)) {
        updateDangerIndicator(p);
    }
    if (!(p->x2A & 4) && p->xEE == 0) {
        checkBoardEmpty(p, arg1);
    }
    if (p->x2A & 2) {
        p->x18->vt->f[2](p->x18, 0xB);
        initGameState(p);
        func_80015ED0(p->x20, arg1);
        p->xEE = 0;
        p->x2A |= 8;
        p->x20->x90->vt->f[9](p->x20->x90, 0);
    }
    if (p->xEE == 0 && cnt == 0 && !(p->x2A & 8)) {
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
        p->x2C = p->x1DA + D_8007DBD4[p->x18->x83A];
    } else if (p->x2C == 1) {
        for (i = 0; i < p->xF4; i++) {
            for (j = 0; j < 13; j++) {
                if (CELL(p, i, j).ball != 0 && CELL(p, i, j).ball->x46 == 0 && !(CELL(p, i, j).ball->x68 & 0x100000)) {
                    CELL(p, i, j).ball->x28 += D_8007DB90[p->x2E & 3];
                    CELL(p, i, j).ball->x2A += 0;
                }
            }
        }
    } else if (p->x2C == 2) {
        for (i = 0; i < p->xF4; i++) {
            for (j = 0; j < 13; j++) {
                if (CELL(p, i, j).ball != 0 && CELL(p, i, j).ball->x46 == 0 && !(CELL(p, i, j).ball->x68 & 0x100000)) {
                    CELL(p, i, j).ball->x28 += D_8007DB98[p->x2E & 0xF];
                    CELL(p, i, j).ball->x2A += 0;
                }
            }
        }
    }
    p->x2E++;
    if (D_8007BAA4 == 0) {
        arg1->x3E++;
    }
}

