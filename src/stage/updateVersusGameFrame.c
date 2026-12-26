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
    u8 p4[0x80];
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
    u16 x6C;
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
    s16 xF4[4];
    s32 xFC[4];
    s32 x10C[4];
    u8 p11C[4];
    Spr *x120;
    Spr *x124;
} G;

extern s16 ballUpdatesPaused;
extern s16 D_800EE2C0;
extern Name D_80000688;
extern s32 roundStreamIds[];
extern s32 roundStreamIdsAlt[];
extern s32 D_800EF348;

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
s32 cdStreamOpen(s32);
s32 cdStreamTick(s32, s32);
void releaseHandleStub(s32);
void cdStreamApply(s32);
void loadStreamTableEntry(s32, s32);
void freeGameBlockWithPayload(s32);
void emptyClearStep(Name *, s32, s32);
void emptyResetStep(s32);
s32 updateVersusRound(G *);
void transferPendingCount();
s32 createStarfieldObj(Sys *, s32, s32);
void runScreen(s32);
void freeScreen(s32);

/* Per-frame update for the two-player versus game: animates sprites and both playfields, resolves attacks and round end, starts new rounds and plays the round-end stream. */ void updateVersusGameFrame(G *game, s32 frameArg) {
    Name nameBuf;
    s32 i;
    s32 j;
    s32 k;
    s32 handle;

    if (ballUpdatesPaused == 0) {
        advanceSpriteAnim(game->x120);
        advanceSpriteAnim(game->x124, frameArg);
        if (game->x28->x254 == 0x10) {
            setSpriteAnimFrame(game->x120, 2, 0);
        }
        if (game->x2C->x254 == 0x10) {
            setSpriteAnimFrame(game->x124, 2, 0);
            game->x124->x28 = -0x50;
            game->x124->x2A = -0x70;
            game->x124->x18->x4 = 0x800040;
        }
        if (game->x28->x254 == 0) {
            setSpriteAnimFrame(game->x120, 0, 0);
        } else {
            game->x28->x254--;
        }
        if (game->x2C->x254 == 0) {
            setSpriteAnimFrame(game->x124, 1, 0);
            game->x124->x28 = -0xB0;
            game->x124->x2A = -0x70;
            game->x124->x18->x4 = 0x40;
        } else {
            game->x2C->x254--;
        }
        game->x4++;
        if (game->xE8->x34 == 0) {
            setSpriteAnimFrameWithData(game->xE8, nextRandom() % 6);
        }
        tickSpriteAnim(game->xE8, frameArg);
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 3; j++) {
                advanceSpriteAnimUnlessSuspended(game->xB8[i][j], frameArg);
            }
        }
    }
    game->x28->vt->f[5](game->x28, frameArg);
    if ((game->x2C->x2A & 0x10) || !(game->x28->x2A & 0x20)) {
        game->x2C->vt->f[5](game->x2C, frameArg);
    }
    if (ballUpdatesPaused == 0) {
        if ((game->x28->x2A & 0x20) && game->x2C->x28 == 0 && !(game->x2C->x2A & 0x30)) {
            D_800EE2C0 = 2;
            game->x28->x20->x68->x46 = 2;
            applySpriteAnimFrame(game->x28->x20->x68);
            game->x2C->x20->x68->x46 = 2;
            applySpriteAnimFrame(game->x2C->x20->x68);
            game->x28->x20->x48 |= 0x20;
            game->x2C->x20->x48 |= 0x24;
            game->x30->x74->x54 = 0;
            game->x34->x74->x54 = 0;
            stopAudioPlayer(game->x18->x84);
            game->x34->x90->vt->f[10](game->x34->x90, 3);
            game->x2C->x2A |= 0x10;
            game->x30->x48 |= 0x20;
            game->x30->x90->vt->f[9](game->x30->x90, 9);
            game->x34->x48 |= 0x20;
            game->x34->x90->vt->f[9](game->x34->x90, 8);
            game->xD6++;
            game->xE0->x2C = ++game->xDA;
            for (i = 0; i < game->xD6; i++) {
                setSpriteAnimFrameWithAltData(game->xB8[1][i], 1);
            }
            setSpriteAnimFrameWithData(game->xE8, 7);
            game->xF0 = 1;
        }
        if ((game->x2C->x2A & 0x20) && game->x28->x28 == 0 && !(game->x28->x2A & 0x30)) {
            D_800EE2C0 = 1;
            game->x28->x20->x68->x46 = 2;
            applySpriteAnimFrame(game->x28->x20->x68);
            game->x2C->x20->x68->x46 = 2;
            applySpriteAnimFrame(game->x2C->x20->x68);
            game->x28->x20->x48 |= 0x24;
            game->x2C->x20->x48 |= 0x20;
            game->x30->x74->x54 = 0;
            game->x34->x74->x54 = 0;
            stopAudioPlayer(game->x18->x84);
            game->x30->x90->vt->f[10](game->x30->x90, 3);
            game->x28->x2A |= 0x10;
            game->x30->x48 |= 0x20;
            game->x30->x90->vt->f[9](game->x30->x90, 8);
            game->x34->x48 |= 0x20;
            game->x34->x90->vt->f[9](game->x34->x90, 9);
            game->xD4++;
            game->xDC->x2C = ++game->xD8;
            for (i = 0; i < game->xD4; i++) {
                setSpriteAnimFrameWithAltData(game->xB8[0][i], 1);
            }
            setSpriteAnimFrameWithData(game->xE8, 6);
            game->xF0 = 0;
        } else if ((game->x28->x2A & 0x40) && !(game->x2C->x2A & 0x80)) {
            game->x2C->x2A |= 0x80;
        } else if ((game->x2C->x2A & 0x40) && !(game->x28->x2A & 0x80)) {
            game->x28->x2A |= 0x80;
        } else if ((game->x28->x2A & 0x100) || (game->x2C->x2A & 0x100)) {
            game->x18->vt->f[2](game->x18, 0x1A);
            game->x28->x28 = 3;
            game->x28->x2A = 0;
            game->x2C->x2A = 0;
        } else if (game->x28->x2A & 0x200) {
            if (game->xB6 != 0) {
                if (game->x18->x88 != game->xD4 && game->x18->x88 != game->xD6) {
                    game->x28->x28 = game->x2C->x28 = 7;
                    game->x28->x20->x78 = game->x2C->x20->x78 = nextRandom();
                    game->x28->x94 = game->x2C->x94 = nextRandom();
                } else {
                    playAudioCue(game->x18->x84, 0xC, 1);
                    game->x28->x28 = game->x2C->x28 = 8;
                }
                game->x28->x2A = 0;
                game->x2C->x2A = 0;
            }
        } else if (game->x2C->x2A & 0x200) {
            if (game->xB6 != 0) {
                if (game->x18->x88 != game->xD4 && game->x18->x88 != game->xD6) {
                    game->x2C->x28 = game->x28->x28 = 7;
                    game->x28->x20->x78 = game->x2C->x20->x78 = nextRandom();
                    game->x28->x94 = game->x2C->x94 = nextRandom();
                } else {
                    playAudioCue(game->x18->x84, 0xC, 1);
                    game->x28->x28 = game->x2C->x28 = 8;
                }
                game->x28->x2A = 0;
                game->x2C->x2A = 0;
            }
        } else if ((game->x28->x2A & 2) || (game->x2C->x2A & 2)) {
            nameBuf = D_80000688;
            game->xD6 = 0;
            game->xD4 = 0;
            for (i = 0; i < 2; i++) {
                for (j = 0; j < 3; j++) {
                    setSpriteAnimFrameWithAltData(game->xB8[i][j], 0);
                }
            }
            game->x18->xA0 = game->x18->xA4 = 0;
            game->x28->x20->x78 = game->x2C->x20->x78 = nextRandom();
            game->x28->x94 = game->x2C->x94 = nextRandom();
            game->x6C = nextRandom() % 16;
            game->x28->x1AE = game->x6C;
            game->x2C->x1AE = game->x6C;
            game->x28->x1BC = game->x6C;
            game->x2C->x1BC = game->x6C;
            game->x18->vt->f[2](game->x18, 0xB);
            resetBoardState(game->x28);
            loadSoloShooterBalls(game->x28->x20, frameArg);
            game->x28->xEE = 0;
            game->x28->x2A |= 8;
            game->x28->x20->x90->vt->f[9](game->x28->x20->x90, 0);
            setupBoard(game->x2C);
            loadShooterBalls(game->x2C->x20, frameArg);
            game->x2C->xEE = 0;
            game->x2C->x2A |= 8;
            game->x2C->x20->x90->vt->f[9](game->x2C->x20->x90, 0);
            handle = cdStreamOpen(roundStreamIds[game->x6C & 0xF]);
            while (cdStreamTick(handle, roundStreamIds[game->x6C & 0xF]) != 0) {
                releaseHandleStub(D_800EF348);
            }
            cdStreamApply(handle);
            while (cdStreamTick(handle, roundStreamIdsAlt[game->x6C & 0xF]) != 0) {
                releaseHandleStub(D_800EF348);
            }
            loadStreamTableEntry(handle, 1);
            freeGameBlockWithPayload(handle);
            emptyClearStep(&nameBuf, 0, 0x1EE);
            emptyResetStep(0);
        } else if (game->x28->x2A & 1) {
            game->x2C->x2A |= 1;
            game->x2C->x28 = 9;
            game->x2C->x26 = 0;
            game->x2C->x2A |= 1;
        }
        if ((game->x28->x2A & 8) || (game->x2C->x2A & 8)) {
            game->x5C = 10;
            game->x6E = 0;
            game->x5E = 0;
            game->x58 = 0;
            game->xB6 = 0;
            game->xF0 = 0;
            game->xAC = game->xAE = game->xB0 = game->xB2 = game->xB4 = 0;
            game->x20 = game->x24 = 0xFFFF;
            for (k = 0; k < 4; k++) {
                game->xF4[k] = k * 5;
                game->x10C[k] = 0xFFF00000;
                game->xFC[k] = 0x30000;
            }
            game->x28->x20->x78 = game->x2C->x20->x78 = nextRandom();
            game->x28->x94 = game->x2C->x94 = nextRandom();
            setSpriteAnimFrameWithData(game->xE8, 0);
            if (game->x18->x9E == 0) {
                game->x30->x74->x54 = 1;
                game->x34->x74->x54 = 1;
            }
            playAudioCue(game->x18->x84, 7, 1);
            game->x38->vt->f[8](game->x38);
            game->x28->x2A = 0;
            game->x2C->x2A = 0;
            game->x30->x48 |= 0x20;
            game->x30->x90->vt->f[9](game->x30->x90, 0);
            game->x34->x48 |= 0x20;
            game->x34->x90->vt->f[9](game->x34->x90, 0);
        }
        if ((game->x28->x28 >= 4 && game->x28->x28 <= 6) || (game->x2C->x28 >= 4 && game->x2C->x28 <= 6)
            || game->x28->x28 == 10 || game->x2C->x28 == 10) {
            updateVersusRound(game);
        }
        if (game->x28->xEE != 0 || game->x2C->xEE != 0 || game->x28->x28 != 0 || game->x2C->x28 != 0) {
            game->x28->x20->x48 |= 0x20;
            game->x2C->x20->x48 |= 0x20;
            game->x28->x2A |= 0x2400;
            game->x2C->x2A |= 0x2400;
        }
        transferPendingCount(game, frameArg);
        if (game->x4 % 6 == 0) {
            game->x40->x14 += 1;
            game->x40->x16 += 0;
        }
        game->x38->vt->f[5](game->x38, frameArg);
    } else if (game->x18->xAC != -1) {
        if (--game->xF2 == 0) {
            handle = createStarfieldObj(game->x18, game->x30->x90->x1C, game->x34->x90->x1C);
            runScreen(handle);
            freeScreen(handle);
        }
    }
}

