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

extern s16 D_8007BA9A;
extern s16 D_8007C654[];

void advanceSpriteAnim();
void setSpriteAnimFrame(Spr *, s32, s32);
s32 nextRandom(void);
void func_80034518(TE8 *, s32);
void func_800344EC(TE8 *, s32);
void func_800346CC(void *, s32);
void func_800346F8(void *, s32);
void applySpriteAnimFrame(T68 *);
void stopAudioPlayer(s32);
void playAudioCue(s32, s32, s32);
void resetBoardState(Pl *);
void setupBoard(Pl *);
void func_80015ED0(Ctl *, s32);
void func_80016BBC(Ctl *, s32);
void tickWheelCountdown(G *);
void func_8000E9E0();
s32 func_80054B80(Sys *, s32, s32);
void func_800551A4(s32);
void func_80054DF0(s32);

void func_8000D280(G *g, s32 arg1) {
    s32 i;
    s32 j;
    s32 k;
    s32 s;
    s16 t;

    if (D_8007BA9A == 0) {
        advanceSpriteAnim(g->xFC);
        advanceSpriteAnim(g->x100, arg1);
        if (g->x28->x254 == 0x10) {
            setSpriteAnimFrame(g->xFC, 2, 0);
        }
        if (g->x2C->x254 == 0x10) {
            setSpriteAnimFrame(g->x100, 2, 0);
            g->x100->x28 = -0x50;
            g->x100->x2A = -0x70;
            g->x100->x18->x4 = 0x800040;
        }
        if (g->x28->x254 == 0) {
            setSpriteAnimFrame(g->xFC, 0, 0);
        } else {
            g->x28->x254--;
        }
        if (g->x2C->x254 == 0) {
            setSpriteAnimFrame(g->x100, 1, 0);
            g->x100->x28 = -0xB0;
            g->x100->x2A = -0x70;
            g->x100->x18->x4 = 0x40;
        } else {
            g->x2C->x254--;
        }
        g->x4++;
        if (g->xE8->x34 == 0) {
            func_80034518(g->xE8, nextRandom() % 6);
        }
        func_800344EC(g->xE8, arg1);
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 3; j++) {
                func_800346CC(g->xB8[i][j], arg1);
            }
        }
    }
    g->x28->vt->f[5](g->x28, arg1);
    if ((g->x2C->x2A & 0x10) || !(g->x28->x2A & 0x20)) {
        g->x2C->vt->f[5](g->x2C, arg1);
    }
    if (D_8007BA9A == 0) {
        if ((g->x28->x2A & 0x20) && g->x2C->x28 == 0 && !(g->x2C->x2A & 0x30)) {
            g->x28->x20->x68->x46 = 2;
            applySpriteAnimFrame(g->x28->x20->x68);
            g->x2C->x20->x68->x46 = 2;
            applySpriteAnimFrame(g->x2C->x20->x68);
            g->x28->x20->x48 |= 0x20;
            g->x2C->x20->x48 |= 0x24;
            g->x30->x74->x54 = 0;
            g->x34->x74->x54 = 0;
            stopAudioPlayer(g->x18->x84);
            g->x34->x90->vt->f[10](g->x34->x90, 3);
            g->x2C->x2A |= 0x10;
            g->x30->x48 |= 0x20;
            g->x30->x90->vt->f[9](g->x30->x90, 9);
            g->x34->x48 |= 0x20;
            g->x34->x90->vt->f[9](g->x34->x90, 8);
            g->xD6++;
            g->xE0->x2C = ++g->xDA;
            for (i = 0; i < g->xD6; i++) {
                func_800346F8(g->xB8[1][i], 1);
            }
            func_80034518(g->xE8, 7);
            g->xF0 = 1;
        }
        if ((g->x2C->x2A & 0x20) && g->x28->x28 == 0 && !(g->x28->x2A & 0x30)) {
            g->x28->x20->x68->x46 = 2;
            applySpriteAnimFrame(g->x28->x20->x68);
            g->x2C->x20->x68->x46 = 2;
            applySpriteAnimFrame(g->x2C->x20->x68);
            g->x28->x20->x48 |= 0x24;
            g->x2C->x20->x48 |= 0x20;
            g->x30->x74->x54 = 0;
            g->x34->x74->x54 = 0;
            stopAudioPlayer(g->x18->x84);
            g->x30->x90->vt->f[10](g->x30->x90, 3);
            g->x28->x2A |= 0x10;
            g->x30->x48 |= 0x20;
            g->x30->x90->vt->f[9](g->x30->x90, 8);
            g->x34->x48 |= 0x20;
            g->x34->x90->vt->f[9](g->x34->x90, 9);
            g->xD4++;
            g->xDC->x2C = ++g->xD8;
            for (i = 0; i < g->xD4; i++) {
                func_800346F8(g->xB8[0][i], 1);
            }
            func_80034518(g->xE8, 6);
            g->xF0 = 0;
        } else if ((g->x28->x2A & 0x40) && !(g->x2C->x2A & 0x80)) {
            g->x2C->x2A |= 0x80;
            g->x28->x20->x48 |= 0x20;
            g->x2C->x20->x48 |= 0x20;
        } else if ((g->x2C->x2A & 0x40) && !(g->x28->x2A & 0x80)) {
            g->x28->x2A |= 0x80;
            g->x28->x20->x48 |= 0x20;
            g->x2C->x20->x48 |= 0x20;
        } else if ((t = g->x28->x2A & 0x100) || (g->x2C->x2A & 0x100)) {
            if (g->x18->x82 == 1) {
                if (t) {
                    if (g->x6C == 0xC || g->x6C == 0x10) {
                        playAudioCue(g->x18->x84, 0xA, 2);
                        g->xAC = 0x258;
                        for (i = 0; i < 4; i++) {
                            g->x104[i] = i * 5;
                            g->x11C[i] = 0xFFF00000;
                            g->x10C[i] = 0x30000;
                        }
                    } else {
                        g->x18->vt->f[2](g->x18, 0x1A);
                    }
                    g->x28->x28 = 3;
                } else {
                    g->x18->vt->f[2](g->x18, 0x16);
                    g->x28->x2A = 0;
                    g->x28->x28 = 10;
                }
                g->x2C->x2A = 0;
                g->x28->x2A = 0;
            } else {
                if (g->x2C->x2A & 0x100) {
                    if (g->x6C == 0xC || g->x6C == 0x10) {
                        playAudioCue(g->x18->x84, 0xA, 2);
                        g->xAC = 0x258;
                        for (i = 0; i < 4; i++) {
                            g->x104[i] = i * 5;
                            g->x11C[i] = 0xFFF00000;
                            g->x10C[i] = 0x30000;
                        }
                    } else {
                        g->x18->vt->f[2](g->x18, 0x1A);
                    }
                    g->x28->x28 = 3;
                } else {
                    g->x18->vt->f[2](g->x18, 0x16);
                    g->x2C->x2A = 0;
                    g->x28->x28 = 10;
                }
                g->x28->x2A = 0;
                g->x2C->x2A = 0;
            }
            g->x28->x20->x48 |= 0x20;
            g->x2C->x20->x48 |= 0x20;
        }
        if (g->x28->x2A & 0x200) {
            g->x28->x20->x48 |= 0x20;
            g->x2C->x20->x48 |= 0x20;
            if (g->xB6 != 0) {
                if (g->x18->x82 == 1) {
                    if (g->xD4 < g->xD6) {
                        if (g->x18->x58 != 0) {
                            playAudioCue(g->x18->x84, 0xC, 1);
                            g->x28->x28 = g->x2C->x28 = 8;
                            g->x28->x2A = 0;
                            g->x2C->x2A = 0;
                        } else {
                            g->x28->x28 = g->x2C->x28 = 9;
                            g->x28->x26 = g->x2C->x26 = 0;
                            g->x28->x2A |= 1;
                            g->x2C->x2A |= 1;
                        }
                    } else {
                        g->x28->x2A = 4;
                        g->x2C->x2A = 4;
                        return;
                    }
                } else {
                    if (g->xD4 > g->xD6) {
                        if (g->x18->x58 != 0) {
                            playAudioCue(g->x18->x84, 0xC, 1);
                            g->x28->x28 = g->x2C->x28 = 8;
                            g->x28->x2A = 0;
                            g->x2C->x2A = 0;
                        } else {
                            g->x28->x28 = g->x2C->x28 = 9;
                            g->x28->x26 = g->x2C->x26 = 0;
                            g->x28->x2A |= 1;
                            g->x2C->x2A |= 1;
                        }
                    } else {
                        g->x28->x2A = 4;
                        g->x2C->x2A = 4;
                        return;
                    }
                }
            }
        } else if (g->x2C->x2A & 0x200) {
            if (g->xB6 != 0 && g->x18->x82 == 2) {
                if (g->x2C->x2A & 0x20) {
                    playAudioCue(g->x18->x84, 0xC, 1);
                    g->x28->x28 = g->x2C->x28 = 8;
                    g->x28->x2A = 0;
                    g->x2C->x2A = 0;
                } else {
                    g->x2C->x2A = 4;
                }
            }
        } else if ((g->x28->x2A & 2) || (g->x2C->x2A & 2)) {
            g->xD4 = g->xD6 = 0;
            if (g->x18->x82 == 1) {
                g->x18->xA0 = 0;
            } else {
                g->x18->xA4 = 0;
            }
            for (i = 0; i < 2; i++) {
                for (j = 0; j < 3; j++) {
                    func_800346F8(g->xB8[i][j], 0);
                }
            }
            g->x28->x20->x78 = g->x2C->x20->x78 = nextRandom();
            g->x28->x94 = g->x2C->x94 = nextRandom();
            g->x18->vt->f[2](g->x18, 0xB);
            resetBoardState(g->x28);
            func_80015ED0(g->x28->x20, arg1);
            g->x28->xEE = 0;
            g->x28->x2A |= 8;
            g->x28->x20->x90->vt->f[9](g->x28->x20->x90, 0);
            setupBoard(g->x2C);
            func_80016BBC(g->x2C->x20, arg1);
            g->x2C->xEE = 0;
            g->x2C->x2A |= 8;
            g->x2C->x20->x90->vt->f[9](g->x2C->x20->x90, 0);
        } else if (g->x28->x2A & 1) {
            g->x2C->x2A |= 1;
            g->x2C->x28 = 9;
            g->x2C->x26 = 0;
            g->x2C->x2A |= 1;
        }
        if ((g->x28->x2A & 8) || (g->x2C->x2A & 8)) {
            g->x5C = 10;
            g->x6E = 0;
            g->x5E = 0;
            g->x58 = 0;
            g->xB6 = 0;
            g->xF0 = 0;
            g->xAC = g->xAE = g->xB0 = g->xB2 = g->xB4 = 0;
            g->xD4 = g->xD6 = g->xD8 = g->xDA = 0;
            g->x20 = g->x24 = 0xFFFF;
            for (k = 0; k < 4; k++) {
                g->x104[k] = k * 5;
                g->x11C[k] = 0xFFF00000;
                g->x10C[k] = 0x30000;
            }
            g->x28->x20->x78 = g->x2C->x20->x78 = nextRandom();
            g->x28->x94 = g->x2C->x94 = nextRandom();
            func_80034518(g->xE8, 0);
            if (g->x18->x9E == 0) {
                if (g->x18->x82 == 1) {
                    g->x30->x74->x54 = 1;
                } else {
                    g->x34->x74->x54 = 1;
                }
            }
            playAudioCue(g->x18->x84, D_8007C654[g->x6C], 1);
            g->x38->vt->f[8](g->x38);
            g->x28->x2A = 0;
            g->x2C->x2A = 0;
            g->x30->x48 |= 0x20;
            g->x30->x90->vt->f[9](g->x30->x90, 0);
            g->x34->x48 |= 0x20;
            g->x34->x90->vt->f[9](g->x34->x90, 0);
        }
        if ((g->x28->x28 >= 4 && g->x28->x28 <= 6) || (g->x2C->x28 >= 4 && g->x2C->x28 <= 6)
            || g->x28->x28 == 10 || g->x2C->x28 == 10) {
            tickWheelCountdown(g);
            g->x28->x20->x48 |= 0x20;
            g->x2C->x20->x48 |= 0x20;
        }
        if (g->x28->xEE != 0 || g->x2C->xEE != 0 || g->x28->x28 != 0 || g->x2C->x28 != 0) {
            g->x28->x20->x48 |= 0x20;
            g->x2C->x20->x48 |= 0x20;
        }
        g->x38->vt->f[5](g->x38, arg1);
        func_8000E9E0(g, arg1);
        if (g->x4 % 6 == 0) {
            g->x40->x14 += 1;
            g->x40->x16 += 0;
        }
    } else if (g->x18->xAC != -1) {
        if (--g->xF2 == 0) {
            s = func_80054B80(g->x18, g->x30->x90->x1C, g->x34->x90->x1C);
            func_800551A4(s);
            func_80054DF0(s);
        }
    }
}

