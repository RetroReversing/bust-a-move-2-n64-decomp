#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { void (*f[16])(); } VT;
typedef struct Any { VT *vt; } Any;
typedef struct { u8 p0[0x1C]; s32 x1C; } A90;
typedef struct { VT *vt; A90 *x1C_unused; } Fx;
typedef struct { u8 p0[0x46]; s16 x46; } Sub68;
typedef struct { u8 p0[0x54]; s16 x54; } B74;
typedef struct Brd {
    u8 p0[0x40];
    s16 x40;
    u8 p42[6];
    u16 x48;
    u8 p4A[0x1E];
    Sub68 *x68;
    u8 p6C[8];
    B74 *x74;
    s16 x78;
    u8 p7A[0x16];
    Any *x90;
} Brd;
typedef struct Pl {
    VT *vt;
    u8 p4[0x1C];
    Brd *x20;
    u8 p24[2];
    s16 x26;
    s16 x28;
    u16 x2A;
    u8 p2C[0x68];
    s32 x94;
    u8 p98[0x54];
    s16 xEC;
    s16 xEE;
    u8 pF0[0xBE];
    s16 x1AE;
    u8 p1B0[0x90];
    s16 x240;
} Pl;
typedef struct Sys {
    VT *vt;
    u8 p4[4];
    Any *x8;
    Any *xC;
    u8 p10[0x74];
    s32 x84;
    u8 p88[0x16];
    s16 x9E;
    u8 pA0[0xC];
    s32 xAC;
    u8 pB0[0x7A4];
    s16 x854;
    s16 x856;
    s16 x858;
} Sys;
typedef struct W { u8 p0[0x14]; u16 x14; u16 x16; u8 p18[0x14]; s32 x2C; } W;
typedef struct Obj {
    VT *vt;
    u32 x4;
    u8 p8[0x10];
    Sys *x18;
    u8 p1C[4];
    s32 x20;
    s32 x24;
    Pl *x28;
    Pl *x2C;
    Brd *x30;
    Brd *x34;
    Any *x38;
    u8 p3C[4];
    W *x40;
    u8 p44[0x14];
    s32 x58;
    s16 x5C;
    s16 x5E;
    u8 p60[0xC];
    s16 x6C;
    s16 x6E;
    u8 p70[0x3C];
    s16 xAC;
    s16 xAE;
    s16 xB0;
    s16 xB2;
    s16 xB4;
    s16 xB6;
    u8 pB8[0x1C];
    s16 xD4;
    s16 xD6;
    s16 xD8;
    s16 xDA;
    W *xDC;
    W *xE0;
    u8 pE4[4];
    struct { u8 p0[0x34]; s16 x34; } *xE8;
    u8 pEC[4];
    s16 xF0;
    s16 xF2;
    s32 xF4;
    u8 pF8[0x28];
    s16 x120;
    u8 p122[0x14];
    s16 x136;
    s16 x138[4];
    s32 x140[4];
    s32 x150[4];
} Obj;

extern s16 ballUpdatesPaused;
extern s16 roundEndCueIds[];

void tickSpriteAnim(void *, s32);
void setSpriteAnimFrameWithData(void *, s32);
void destroyTwoRowObject(void *);
void freeScreen(void *);
s32 runScreen(void *);
s32 nextRandom(void);
void insertHighScoreEntry(Obj *, s32);
void updateWheelAnim(Obj *);
void loadSoloShooterBalls(Brd *, s32);
void loadShooterBalls(Brd *, s32);
void initGameState(Pl *);
void initPlayfield(Pl *);
void applySpriteAnimFrame(Sub68 *);
void *createPointsScreen(Sys *, W *);
void runCursorScreen(void *);
void *createStarfieldObj(Sys *, s32, s32);
void playAudioCue(s32, s16, s32);

/* Per-frame update for a two-player session: advances both boards, handles round-end and game-over transitions, rolls the random seeds, and plays the round-end cue. */ void updateTwoPlayerFrame(Obj *o, s32 arg1) {
    s32 i;
    s32 k;
    void *p;
    Pl *a;
    Pl *b;

    if (ballUpdatesPaused == 0) {
        o->x4++;
        if ((!(o->x28->x20->x48 & 0x20) || !(o->x2C->x20->x48 & 0x20)) && o->x28->xEE == 0 && o->x2C->xEE == 0) {
            o->xF4 += o->xF4 <= 0x57E3E;
        }
        if (o->xE8->x34 == 0) {
            setSpriteAnimFrameWithData(o->xE8, nextRandom() % 6);
        }
        tickSpriteAnim(o->xE8, arg1);
    }
    o->x28->vt->f[5](o->x28, arg1);
    o->x2C->vt->f[5](o->x2C, arg1);
    if (ballUpdatesPaused == 0) {
        if ((o->x28->x2A & 0x2000) && (o->x2C->x2A & 0x2000)) {
            if (o->x28->xEC == 0xEF) {
                o->x136++;
                o->x28->x20->x78 = o->x2C->x20->x78 = nextRandom();
                o->x28->x94 = o->x2C->x94 = nextRandom();
            }
            if (o->x136 == o->x18->x856) {
                o->x28->x1AE = o->x2C->x1AE = nextRandom() % (o->x18->x854 - 1);
                o->x136 = 0;
            }
            o->x28->xEE = 6;
            o->x2C->xEE = 6;
        }
        if (o->x28->xEE == 1) {
            insertHighScoreEntry(o, 0);
            o->x136 = 0;
            o->x30->x74->x54 = 0;
            o->x34->x74->x54 = 0;
            o->x28->x28 = o->x2C->x28 = 0;
            o->x28->x20->x48 |= 0x20;
            o->x2C->x20->x48 |= 0x20;
            o->x28->x20->x40 = 1;
            o->x2C->x20->x40 = 1;
            o->x28->xEE = 2;
            o->x28->x20->x68->x46 = 2;
            applySpriteAnimFrame(o->x28->x20->x68);
            o->x2C->x20->x68->x46 = 2;
            applySpriteAnimFrame(o->x2C->x20->x68);
            o->xD4++;
            if (o->x2C->xEE < 2) {
                o->x30->x90->vt->f[9](o->x30->x90, 8);
                o->x34->x90->vt->f[9](o->x34->x90, 9);
                o->xD8++;
                setSpriteAnimFrameWithData(o->xE8, 6);
                o->xF0 = 0;
            } else {
                o->x30->x90->vt->f[9](o->x30->x90, 9);
                o->x34->x90->vt->f[9](o->x34->x90, 8);
                setSpriteAnimFrameWithData(o->xE8, 7);
                o->xF0 = 1;
            }
            o->xDC->x2C = o->xD8;
            if (o->xD8 == o->x18->x858 || o->xDA == o->x18->x858) {
                o->x28->x240 = o->x2C->x240 = 0xF0;
            } else {
                o->x28->x240 = o->x2C->x240 = 0;
            }
        } else if (o->x2C->xEE == 1) {
            insertHighScoreEntry(o, 1);
            o->x136 = 0;
            o->x30->x74->x54 = 0;
            o->x34->x74->x54 = 0;
            o->x28->x28 = o->x2C->x28 = 0;
            o->x28->x20->x48 |= 0x20;
            o->x2C->x20->x48 |= 0x20;
            o->x28->x20->x40 = 1;
            o->x2C->x20->x40 = 1;
            o->x2C->xEE = 2;
            o->x28->x20->x68->x46 = 2;
            applySpriteAnimFrame(o->x28->x20->x68);
            o->x2C->x20->x68->x46 = 2;
            applySpriteAnimFrame(o->x2C->x20->x68);
            o->xD6++;
            if (o->x28->xEE < 2) {
                o->x30->x90->vt->f[9](o->x30->x90, 9);
                o->x34->x90->vt->f[9](o->x34->x90, 8);
                o->xDA++;
                setSpriteAnimFrameWithData(o->xE8, 7);
                o->xF0 = 1;
            } else {
                o->x30->x90->vt->f[9](o->x30->x90, 8);
                o->x34->x90->vt->f[9](o->x34->x90, 9);
                setSpriteAnimFrameWithData(o->xE8, 6);
                o->xF0 = 0;
            }
            o->xE0->x2C = o->xDA;
            if (o->xD8 == o->x18->x858 || o->xDA == o->x18->x858) {
                o->x28->x240 = o->x2C->x240 = 0xF0;
            } else {
                o->x28->x240 = o->x2C->x240 = 0;
            }
        }
        b = o->x2C;
        if (b->xEE == 7) {
            do { o->x28->x240 = b->x240 = 0;
            if (o->xD8 == o->x18->x858 || o->xDA == o->x18->x858) {
                p = createPointsScreen(o->x18, o->x40);
                o->x18->x8->vt->f[2](o->x18->x8, p);
                o->x18->xC->vt->f[2](o->x18->xC, p);
                runCursorScreen(p);
                destroyTwoRowObject(p);
                o->xDA = 0;
                o->xD8 = 0;
                o->xDC->x2C = 0;
                o->xE0->x2C = o->xDA;
            }
            o->x28->x20->x78 = o->x2C->x20->x78 = nextRandom();
            o->x28->x94 = o->x2C->x94 = nextRandom();
            o->x28->x1AE = o->x2C->x1AE = nextRandom() % (o->x18->x854 - 1);
            initGameState(o->x28);
            loadSoloShooterBalls(o->x28->x20, arg1);
            o->x28->xEE = 0;
            o->x28->x2A |= 8;
            o->x28->x20->x90->vt->f[9](o->x28->x20->x90, 0);
            initPlayfield(o->x2C);
            loadShooterBalls(o->x2C->x20, arg1);
            o->x2C->xEE = 0;
            o->x2C->x2A |= 8;
            o->x2C->x20->x90->vt->f[9](o->x2C->x20->x90, 0); } while (0);
            o->x20 = o->x24 = 0xFFFF;
        } else if ((a = o->x28)->xEE == 7) {
            b->x240 = 0;
            a->x240 = 0;
            if (o->xD8 == o->x18->x858 || o->xDA == o->x18->x858) {
                p = createPointsScreen(o->x18, o->x40);
                o->x18->x8->vt->f[2](o->x18->x8, p);
                o->x18->xC->vt->f[2](o->x18->xC, p);
                runCursorScreen(p);
                destroyTwoRowObject(p);
                o->xDA = 0;
                o->xD8 = 0;
                o->xDC->x2C = 0;
                o->xE0->x2C = o->xDA;
            }
            o->x28->x20->x78 = o->x2C->x20->x78 = nextRandom();
            o->x28->x94 = o->x2C->x94 = nextRandom();
            o->x28->x1AE = o->x2C->x1AE = nextRandom() % (o->x18->x854 - 1);
            initGameState(o->x28);
            loadSoloShooterBalls(o->x28->x20, arg1);
            o->x28->xEE = 0;
            o->x28->x2A |= 8;
            o->x28->x20->x90->vt->f[9](o->x28->x20->x90, 0);
            initPlayfield(o->x2C);
            loadShooterBalls(o->x2C->x20, arg1);
            o->x2C->xEE = 0;
            o->x2C->x2A |= 8;
            o->x2C->x20->x90->vt->f[9](o->x2C->x20->x90, 0);
            o->x20 = o->x24 = 0xFFFF;
        } else if ((a->x2A & 0x200) || (b->x2A & 0x200)) {
            a->x2A = b->x2A = 8;
        } else if ((a->x2A & 2) || (b->x2A & 2)) {
            o->xD4 = o->xD6 = 0;
            o->x28->x20->x78 = o->x2C->x20->x78 = nextRandom();
            o->x28->x94 = o->x2C->x94 = nextRandom();
            o->x18->vt->f[2](o->x18, 0xB);
            initGameState(o->x28);
            loadSoloShooterBalls(o->x28->x20, arg1);
            o->x28->xEE = 0;
            o->x28->x2A |= 8;
            o->x28->x20->x90->vt->f[9](o->x28->x20->x90, 0);
            initPlayfield(o->x2C);
            loadShooterBalls(o->x2C->x20, arg1);
            o->x2C->xEE = 0;
            o->x2C->x2A |= 8;
            o->x2C->x20->x90->vt->f[9](o->x2C->x20->x90, 0);
        } else if (a->x2A & 1) {
            b->x2A |= 1;
            o->x2C->x28 = 9;
            o->x2C->x26 = 0;
            o->x2C->x2A |= 1;
        }
        if ((o->x28->x2A & 8) || (o->x2C->x2A & 8)) {
            o->x5C = 0xA;
            o->x6C = 1;
            o->x6E = 0;
            o->x5E = 0;
            o->x58 = 0;
            o->x120 = 0;
            o->xB6 = 0;
            o->xF4 = 0;
            o->xF0 = 0;
            o->xB4 = 0;
            o->xB2 = 0;
            o->xB0 = 0;
            o->xAE = 0;
            o->xAC = 0;
            o->x20 = o->x24 = 0xFFFF;
            for (i = 0; i < 4; i++) {
                o->x138[i] = i * 5;
                o->x150[i] = 0xFFF00000;
                o->x140[i] = 0x30000;
            }
            o->x28->x20->x78 = o->x2C->x20->x78 = nextRandom();
            o->x28->x94 = o->x2C->x94 = nextRandom();
            setSpriteAnimFrameWithData(o->xE8, 0);
            if (o->x18->x9E == 0) {
                o->x30->x74->x54 = 1;
                o->x34->x74->x54 = 1;
            }
            playAudioCue(o->x18->x84, roundEndCueIds[nextRandom() % 5], 1);
            o->x38->vt->f[8](o->x38);
            o->x28->x2A = 0;
            o->x2C->x2A = 0;
            o->x30->x48 |= 0x20;
            o->x30->x90->vt->f[9](o->x30->x90, 1);
            o->x34->x48 |= 0x20;
            o->x34->x90->vt->f[9](o->x34->x90, 1);
        }
        if (o->x28->xEE == 5 || o->x2C->xEE == 5) {
            updateWheelAnim(o);
        }
        o->x38->vt->f[5](o->x38, arg1);
        if (o->x4 % 6 == 0) {
            o->x40->x14++;
            o->x40->x16 += 0;
        }
    } else if (o->x18->xAC != -1) {
        if (--o->xF2 == 0) {
            p = createStarfieldObj(o->x18, ((A90 *)o->x30->x90)->x1C, ((A90 *)o->x34->x90)->x1C);
            runScreen(p);
            freeScreen(p);
        }
    }
}

