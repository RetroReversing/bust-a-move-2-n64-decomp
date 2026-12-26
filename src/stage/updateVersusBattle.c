#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 b[8]; } Name;
typedef struct VT { void (*f[16])(); } VT;
typedef struct { VT *vt; } VObj;
typedef struct { u8 p0[0x1C]; s32 x1C; } V90;
typedef struct { VT *vt; u8 p4[0x18]; s32 x1C; } VC;
typedef struct { u8 p0[0x46]; s16 x46; } T68;
typedef struct { u8 p0[0x54]; s16 x54; } T74;
typedef struct {
    u8 p0[0x48];
    u16 x48;
    u8 p4A[0x1E];
    T68 *x68;
    u8 p6C[8];
    T74 *x74;
    s16 x78;
    u8 p7A[0x16];
    VC *x90;
} Ctl;
typedef struct { u8 p0[4]; s32 x4; } S18;
typedef struct { u8 p0[0x18]; S18 *x18; u8 p1C[0xC]; s16 x28, x2A; } Spr;
typedef struct {
    VT *vt;
    u8 p4[0x1C];
    Ctl *x20;
    u8 p24[2];
    s16 x26;
    s16 x28;
    u16 x2A;
    u8 p2C[0x68];
    s32 x94;
    u8 p98[0x56];
    s16 xEE;
    u8 pF0[0xBE];
    s16 x1AE;
    u8 p1B0[0xC];
    s16 x1BC;
    u8 p1BE[0x96];
    s16 x254;
} Pl;
typedef struct {
    VT *vt;
    u8 p4[0x54];
    s16 x58;
    u8 p5A[0x28];
    s16 x82;
    s32 x84;
    s16 x88;
    u8 p8A[0x14];
    s16 x9E;
    s32 xA0;
    s32 xA4;
    u8 pA8[4];
    s32 xAC;
} Sys;
typedef struct { u8 p0[0x2C]; s32 x2C; } TDC;
typedef struct { u8 p0[0x34]; s16 x34; } TE8;
typedef struct { u8 p0[0x14]; s16 x14, x16; } Box;
typedef struct {
    VT *vt;
    u32 x4;
    u8 p8[0x10];
    Sys *x18;
    u8 p1C[4];
    s32 x20;
    s32 x24;
    Pl *x28;
    Pl *x2C;
    Ctl *x30;
    Ctl *x34;
    VObj *x38;
    u8 p3C[4];
    Box *x40;
    u8 p44[0x14];
    s32 x58;
    s16 x5C;
    s16 x5E;
    u8 p60[0xC];
    s16 x6C;
    s16 x6E;
    u8 p70[0x3C];
    s16 xAC, xAE, xB0, xB2, xB4, xB6;
    void *xB8[2][3];
    u8 pD0[4];
    s16 xD4, xD6, xD8, xDA;
    TDC *xDC;
    TDC *xE0;
    u8 pE4[4];
    TE8 *xE8;
    u8 pEC[4];
    s16 xF0;
    s16 xF2;
    u8 pF4[8];
    Spr *xFC;
    Spr *x100;
    s16 x104[4];
    s32 x10C[4];
    s32 x11C[4];
} G;

extern s16 ballUpdatesPaused;
extern s16 D_8007C654[];

void advanceSpriteAnim();
void setSpriteAnimFrame(Spr *, s32, s32);
s32 nextRandom(void);
void setSpriteAnimFrameWithData(TE8 *, s32);
void tickSpriteAnim(TE8 *, s32);
void advanceSpriteAnimUnlessSuspended(void *, s32);
void setSpriteAnimFrameWithAltData(void *, s32);
void applySpriteAnimFrame(T68 *);
void stopAudioPlayer(s32);
void playAudioCue(s32, s32, s32);
void resetBoardState(Pl *);
void setupBoard(Pl *);
void loadSoloShooterBalls(Ctl *, s32);
void loadShooterBalls(Ctl *, s32);
void tickWheelCountdown(G *);
void transferPendingCountFromCaller();
s32 createStarfieldObj(Sys *, s32, s32);
void runScreen(s32);
void freeScreen(s32);

/* Per-frame update for the two-player versus battle: animates the portraits, resolves each board's garbage and game-over events, ticks the wheel countdown, and shows the end-of-match starfield. */ void updateVersusBattle(G *versus, s32 frame) {
    s32 i;
    s32 j;
    s32 k;
    s32 starfield;
    s16 endFlag;

    if (ballUpdatesPaused == 0) {
        advanceSpriteAnim(versus->xFC);
        advanceSpriteAnim(versus->x100, frame);
        if (versus->x28->x254 == 0x10) {
            setSpriteAnimFrame(versus->xFC, 2, 0);
        }
        if (versus->x2C->x254 == 0x10) {
            setSpriteAnimFrame(versus->x100, 2, 0);
            versus->x100->x28 = -0x50;
            versus->x100->x2A = -0x70;
            versus->x100->x18->x4 = 0x800040;
        }
        if (versus->x28->x254 == 0) {
            setSpriteAnimFrame(versus->xFC, 0, 0);
        } else {
            versus->x28->x254--;
        }
        if (versus->x2C->x254 == 0) {
            setSpriteAnimFrame(versus->x100, 1, 0);
            versus->x100->x28 = -0xB0;
            versus->x100->x2A = -0x70;
            versus->x100->x18->x4 = 0x40;
        } else {
            versus->x2C->x254--;
        }
        versus->x4++;
        if (versus->xE8->x34 == 0) {
            setSpriteAnimFrameWithData(versus->xE8, nextRandom() % 6);
        }
        tickSpriteAnim(versus->xE8, frame);
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 3; j++) {
                advanceSpriteAnimUnlessSuspended(versus->xB8[i][j], frame);
            }
        }
    }
    versus->x28->vt->f[5](versus->x28, frame);
    if ((versus->x2C->x2A & 0x10) || !(versus->x28->x2A & 0x20)) {
        versus->x2C->vt->f[5](versus->x2C, frame);
    }
    if (ballUpdatesPaused == 0) {
        if ((versus->x28->x2A & 0x20) && versus->x2C->x28 == 0 && !(versus->x2C->x2A & 0x30)) {
            versus->x28->x20->x68->x46 = 2;
            applySpriteAnimFrame(versus->x28->x20->x68);
            versus->x2C->x20->x68->x46 = 2;
            applySpriteAnimFrame(versus->x2C->x20->x68);
            versus->x28->x20->x48 |= 0x20;
            versus->x2C->x20->x48 |= 0x24;
            versus->x30->x74->x54 = 0;
            versus->x34->x74->x54 = 0;
            stopAudioPlayer(versus->x18->x84);
            versus->x34->x90->vt->f[10](versus->x34->x90, 3);
            versus->x2C->x2A |= 0x10;
            versus->x30->x48 |= 0x20;
            versus->x30->x90->vt->f[9](versus->x30->x90, 9);
            versus->x34->x48 |= 0x20;
            versus->x34->x90->vt->f[9](versus->x34->x90, 8);
            versus->xD6++;
            versus->xE0->x2C = ++versus->xDA;
            for (i = 0; i < versus->xD6; i++) {
                setSpriteAnimFrameWithAltData(versus->xB8[1][i], 1);
            }
            setSpriteAnimFrameWithData(versus->xE8, 7);
            versus->xF0 = 1;
        }
        if ((versus->x2C->x2A & 0x20) && versus->x28->x28 == 0 && !(versus->x28->x2A & 0x30)) {
            versus->x28->x20->x68->x46 = 2;
            applySpriteAnimFrame(versus->x28->x20->x68);
            versus->x2C->x20->x68->x46 = 2;
            applySpriteAnimFrame(versus->x2C->x20->x68);
            versus->x28->x20->x48 |= 0x24;
            versus->x2C->x20->x48 |= 0x20;
            versus->x30->x74->x54 = 0;
            versus->x34->x74->x54 = 0;
            stopAudioPlayer(versus->x18->x84);
            versus->x30->x90->vt->f[10](versus->x30->x90, 3);
            versus->x28->x2A |= 0x10;
            versus->x30->x48 |= 0x20;
            versus->x30->x90->vt->f[9](versus->x30->x90, 8);
            versus->x34->x48 |= 0x20;
            versus->x34->x90->vt->f[9](versus->x34->x90, 9);
            versus->xD4++;
            versus->xDC->x2C = ++versus->xD8;
            for (i = 0; i < versus->xD4; i++) {
                setSpriteAnimFrameWithAltData(versus->xB8[0][i], 1);
            }
            setSpriteAnimFrameWithData(versus->xE8, 6);
            versus->xF0 = 0;
        } else if ((versus->x28->x2A & 0x40) && !(versus->x2C->x2A & 0x80)) {
            versus->x2C->x2A |= 0x80;
            versus->x28->x20->x48 |= 0x20;
            versus->x2C->x20->x48 |= 0x20;
        } else if ((versus->x2C->x2A & 0x40) && !(versus->x28->x2A & 0x80)) {
            versus->x28->x2A |= 0x80;
            versus->x28->x20->x48 |= 0x20;
            versus->x2C->x20->x48 |= 0x20;
        } else if ((endFlag = versus->x28->x2A & 0x100) || (versus->x2C->x2A & 0x100)) {
            if (versus->x18->x82 == 1) {
                if (endFlag) {
                    if (versus->x6C == 0xC || versus->x6C == 0x10) {
                        playAudioCue(versus->x18->x84, 0xA, 2);
                        versus->xAC = 0x258;
                        for (i = 0; i < 4; i++) {
                            versus->x104[i] = i * 5;
                            versus->x11C[i] = 0xFFF00000;
                            versus->x10C[i] = 0x30000;
                        }
                    } else {
                        versus->x18->vt->f[2](versus->x18, 0x1A);
                    }
                    versus->x28->x28 = 3;
                } else {
                    versus->x18->vt->f[2](versus->x18, 0x16);
                    versus->x28->x2A = 0;
                    versus->x28->x28 = 10;
                }
                versus->x2C->x2A = 0;
                versus->x28->x2A = 0;
            } else {
                if (versus->x2C->x2A & 0x100) {
                    if (versus->x6C == 0xC || versus->x6C == 0x10) {
                        playAudioCue(versus->x18->x84, 0xA, 2);
                        versus->xAC = 0x258;
                        for (i = 0; i < 4; i++) {
                            versus->x104[i] = i * 5;
                            versus->x11C[i] = 0xFFF00000;
                            versus->x10C[i] = 0x30000;
                        }
                    } else {
                        versus->x18->vt->f[2](versus->x18, 0x1A);
                    }
                    versus->x28->x28 = 3;
                } else {
                    versus->x18->vt->f[2](versus->x18, 0x16);
                    versus->x2C->x2A = 0;
                    versus->x28->x28 = 10;
                }
                versus->x28->x2A = 0;
                versus->x2C->x2A = 0;
            }
            versus->x28->x20->x48 |= 0x20;
            versus->x2C->x20->x48 |= 0x20;
        }
        if (versus->x28->x2A & 0x200) {
            versus->x28->x20->x48 |= 0x20;
            versus->x2C->x20->x48 |= 0x20;
            if (versus->xB6 != 0) {
                if (versus->x18->x82 == 1) {
                    if (versus->xD4 < versus->xD6) {
                        if (versus->x18->x58 != 0) {
                            playAudioCue(versus->x18->x84, 0xC, 1);
                            versus->x28->x28 = versus->x2C->x28 = 8;
                            versus->x28->x2A = 0;
                            versus->x2C->x2A = 0;
                        } else {
                            versus->x28->x28 = versus->x2C->x28 = 9;
                            versus->x28->x26 = versus->x2C->x26 = 0;
                            versus->x28->x2A |= 1;
                            versus->x2C->x2A |= 1;
                        }
                    } else {
                        versus->x28->x2A = 4;
                        versus->x2C->x2A = 4;
                        return;
                    }
                } else {
                    if (versus->xD4 > versus->xD6) {
                        if (versus->x18->x58 != 0) {
                            playAudioCue(versus->x18->x84, 0xC, 1);
                            versus->x28->x28 = versus->x2C->x28 = 8;
                            versus->x28->x2A = 0;
                            versus->x2C->x2A = 0;
                        } else {
                            versus->x28->x28 = versus->x2C->x28 = 9;
                            versus->x28->x26 = versus->x2C->x26 = 0;
                            versus->x28->x2A |= 1;
                            versus->x2C->x2A |= 1;
                        }
                    } else {
                        versus->x28->x2A = 4;
                        versus->x2C->x2A = 4;
                        return;
                    }
                }
            }
        } else if (versus->x2C->x2A & 0x200) {
            if (versus->xB6 != 0 && versus->x18->x82 == 2) {
                if (versus->x2C->x2A & 0x20) {
                    playAudioCue(versus->x18->x84, 0xC, 1);
                    versus->x28->x28 = versus->x2C->x28 = 8;
                    versus->x28->x2A = 0;
                    versus->x2C->x2A = 0;
                } else {
                    versus->x2C->x2A = 4;
                }
            }
        } else if ((versus->x28->x2A & 2) || (versus->x2C->x2A & 2)) {
            versus->xD4 = versus->xD6 = 0;
            if (versus->x18->x82 == 1) {
                versus->x18->xA0 = 0;
            } else {
                versus->x18->xA4 = 0;
            }
            for (i = 0; i < 2; i++) {
                for (j = 0; j < 3; j++) {
                    setSpriteAnimFrameWithAltData(versus->xB8[i][j], 0);
                }
            }
            versus->x28->x20->x78 = versus->x2C->x20->x78 = nextRandom();
            versus->x28->x94 = versus->x2C->x94 = nextRandom();
            versus->x18->vt->f[2](versus->x18, 0xB);
            resetBoardState(versus->x28);
            loadSoloShooterBalls(versus->x28->x20, frame);
            versus->x28->xEE = 0;
            versus->x28->x2A |= 8;
            versus->x28->x20->x90->vt->f[9](versus->x28->x20->x90, 0);
            setupBoard(versus->x2C);
            loadShooterBalls(versus->x2C->x20, frame);
            versus->x2C->xEE = 0;
            versus->x2C->x2A |= 8;
            versus->x2C->x20->x90->vt->f[9](versus->x2C->x20->x90, 0);
        } else if (versus->x28->x2A & 1) {
            versus->x2C->x2A |= 1;
            versus->x2C->x28 = 9;
            versus->x2C->x26 = 0;
            versus->x2C->x2A |= 1;
        }
        if ((versus->x28->x2A & 8) || (versus->x2C->x2A & 8)) {
            versus->x5C = 10;
            versus->x6E = 0;
            versus->x5E = 0;
            versus->x58 = 0;
            versus->xB6 = 0;
            versus->xF0 = 0;
            versus->xAC = versus->xAE = versus->xB0 = versus->xB2 = versus->xB4 = 0;
            versus->xD4 = versus->xD6 = versus->xD8 = versus->xDA = 0;
            versus->x20 = versus->x24 = 0xFFFF;
            for (k = 0; k < 4; k++) {
                versus->x104[k] = k * 5;
                versus->x11C[k] = 0xFFF00000;
                versus->x10C[k] = 0x30000;
            }
            versus->x28->x20->x78 = versus->x2C->x20->x78 = nextRandom();
            versus->x28->x94 = versus->x2C->x94 = nextRandom();
            setSpriteAnimFrameWithData(versus->xE8, 0);
            if (versus->x18->x9E == 0) {
                if (versus->x18->x82 == 1) {
                    versus->x30->x74->x54 = 1;
                } else {
                    versus->x34->x74->x54 = 1;
                }
            }
            playAudioCue(versus->x18->x84, D_8007C654[versus->x6C], 1);
            versus->x38->vt->f[8](versus->x38);
            versus->x28->x2A = 0;
            versus->x2C->x2A = 0;
            versus->x30->x48 |= 0x20;
            versus->x30->x90->vt->f[9](versus->x30->x90, 0);
            versus->x34->x48 |= 0x20;
            versus->x34->x90->vt->f[9](versus->x34->x90, 0);
        }
        if ((versus->x28->x28 >= 4 && versus->x28->x28 <= 6) || (versus->x2C->x28 >= 4 && versus->x2C->x28 <= 6)
            || versus->x28->x28 == 10 || versus->x2C->x28 == 10) {
            tickWheelCountdown(versus);
            versus->x28->x20->x48 |= 0x20;
            versus->x2C->x20->x48 |= 0x20;
        }
        if (versus->x28->xEE != 0 || versus->x2C->xEE != 0 || versus->x28->x28 != 0 || versus->x2C->x28 != 0) {
            versus->x28->x20->x48 |= 0x20;
            versus->x2C->x20->x48 |= 0x20;
        }
        versus->x38->vt->f[5](versus->x38, frame);
        transferPendingCountFromCaller(versus, frame);
        if (versus->x4 % 6 == 0) {
            versus->x40->x14 += 1;
            versus->x40->x16 += 0;
        }
    } else if (versus->x18->xAC != -1) {
        if (--versus->xF2 == 0) {
            starfield = createStarfieldObj(versus->x18, versus->x30->x90->x1C, versus->x34->x90->x1C);
            runScreen(starfield);
            freeScreen(starfield);
        }
    }
}

