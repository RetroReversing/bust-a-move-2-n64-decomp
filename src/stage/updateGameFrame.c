#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VObjA VObjA;
typedef struct {
    u8 pad[8];
    void (*f8)(void *, s32);
    u8 padC[8];
    void (*f14)(void *, void *);
    u8 pad18[8];
    void (*f20)(void *);
    void (*f24)(void *, s32);
} VTA;
struct VObjA {
    VTA *vt;
};
typedef struct {
    u8 pad[0x54];
    s16 x54;
} CamA;
typedef struct {
    u8 pad[0x40];
    s16 x40;
    u8 pad42[6];
    u16 x48;
    u8 pad4A[0x2A];
    CamA *x74;
    s16 x78;
    u8 pad7A[0x16];
    VObjA *x90;
} ActA;
typedef struct {
    VTA *vt;
    u8 pad4[0x1C];
    ActA *x20;
    u8 pad24[4];
    s16 x28;
    u16 x2A;
    u8 pad2C[0x68];
    s32 x94;
    u8 pad98[0x56];
    s16 xEE;
    u8 padF0[0xBE];
    s16 x1AE;
} BrdA;
typedef struct {
    VTA *vt;
    u8 pad4[0x80];
    s32 x84;
    u8 pad88[0x16];
    s16 x9E;
    u8 padA0[0xC];
    s32 xAC;
    u8 padB0[0x7A4];
    s16 x854;
} GmA;
typedef struct {
    u8 pad[0x2C];
    s32 x2C;
} NumA;
typedef struct {
    u8 pad[0x34];
    s16 x34;
} ChrA;
typedef struct {
    u8 pad[0x14];
    s16 x14;
    s16 x16;
} SprA;
typedef struct {
    u8 pad0[4];
    u32 x4;
    u8 pad8[0x10];
    GmA *x18;
    u8 pad1C[4];
    s32 x20;
    s32 x24;
    BrdA *x28;
    u8 pad2C[4];
    ActA *x30;
    u8 pad34[4];
    VObjA *x38;
    u8 pad3C[4];
    SprA *x40;
    u8 pad44[0x14];
    s32 x58;
    s16 x5C;
    s16 x5E;
    u8 pad60[0xC];
    s16 x6C;
    s16 x6E;
    u8 pad70[0x3C];
    s16 xAC;
    s16 xAE;
    s16 xB0;
    s16 xB2;
    s16 xB4;
    s16 xB6;
    u8 padB8[0x1C];
    s16 xD4;
    s16 xD6;
    s16 xD8;
    u8 padDA[2];
    NumA *xDC;
    u8 padE0[8];
    ChrA *xE8;
    u8 padEC[4];
    s16 xF0;
    s16 xF2;
    s32 xF4;
    u8 padF8[0x28];
    s16 x120;
} ObjA;

extern s16 ballUpdatesPaused;
extern s16 D_8007C958[];
s32 nextRandom(void);
void setSpriteAnimFrameWithData(ChrA *, s32);
void tickSpriteAnim(ChrA *, void *);
void insertHighScore(ObjA *, s32);
void initGameState(BrdA *);
void loadSoloShooterBalls(ActA *, void *);
void playAudioCue(s32, s32, s32);
void *createVtableObject(GmA *);
void runChildObjectMethods(void *);
void func_80065B80(void *);

/* Per-frame update for the play session: runs the board, handles the round-end states (restart or next round), and ticks the sprites and timers. */ void updateGameFrame(ObjA *scene, void *ctx) {
    BrdA *board;
    s32 state;
    s32 n;
    void *msg;

    if (ballUpdatesPaused == 0) {
        scene->x4++;
        if (scene->xE8->x34 == 0) {
            setSpriteAnimFrameWithData(scene->xE8, nextRandom() % 6);
        }
        tickSpriteAnim(scene->xE8, ctx);
    }
    scene->x28->vt->f14(scene->x28, ctx);
    if (ballUpdatesPaused == 0) {
        if (!(scene->x28->x20->x48 & 0x20) && scene->x28->xEE == 0) {
            scene->xF4 += (scene->xF4 <= 0x57E3E);
        }
        if (scene->x28->x2A & 0x2000) {
            scene->x28->xEE = 6;
        }
        state = scene->x28->xEE;
        if (state == 1) {
            insertHighScore(scene, 0);
            scene->x30->x74->x54 = 0;
            scene->x28->x28 = 0;
            scene->x28->x20->x48 |= 0x20;
            scene->x28->x20->x40 = state;
            scene->x28->xEE = 2;
            scene->xD4++;
            scene->xDC->x2C = ++scene->xD8;
            setSpriteAnimFrameWithData(scene->xE8, 6);
            scene->x28->x20->x90->vt->f24(scene->x28->x20->x90, 8);
        }
        if (scene->x28->xEE == 7) {
            board = scene->x28;
            board->x1AE = (board->x1AE == 0x4F) ? 0 : board->x1AE + 1;
            if (scene->x28->x1AE + 1 >= 11 && scene->x18->x854 < scene->x28->x1AE + 1) {
                scene->x18->x854 = scene->x28->x1AE + 1;
            }
        } else {
            if (scene->x28->x2A & 0x200) {
                scene->x28->x2A = 8;
                goto skip;
            }
            if (!(scene->x28->x2A & 2)) {
                goto skip;
            }
            scene->xD6 = 0;
            scene->xD4 = 0;
            scene->x28->x20->x78 = nextRandom();
            scene->x28->x94 = nextRandom();
            scene->x18->vt->f8(scene->x18, 0xB);
        }
        initGameState(scene->x28);
        loadSoloShooterBalls(scene->x28->x20, ctx);
        scene->x28->xEE = 0;
        scene->x28->x2A |= 8;
        scene->x28->x20->x90->vt->f24(scene->x28->x20->x90, 0);
    skip:
        if (scene->x28->x2A & 8) {
            scene->x5C = 10;
            scene->x6E = 0;
            scene->x5E = 0;
            scene->x58 = 0;
            scene->x6C = 0;
            scene->x120 = 0;
            scene->xB6 = 0;
            scene->xF4 = 0;
            scene->xF0 = 0;
            scene->xB4 = 0;
            scene->xB2 = 0;
            scene->xB0 = 0;
            scene->xAE = 0;
            scene->xAC = 0;
            scene->x24 = 0xFFFF;
            scene->x20 = 0xFFFF;
            scene->x28->x20->x78 = nextRandom();
            scene->x28->x94 = nextRandom();
            setSpriteAnimFrameWithData(scene->xE8, 0);
            if (scene->x18->x9E == 0) {
                scene->x30->x74->x54 = 1;
            }
            playAudioCue(scene->x18->x84, D_8007C958[nextRandom() % 5], 1);
            scene->x38->vt->f20(scene->x38);
            scene->x28->x2A = 0;
            scene->x30->x48 |= 0x20;
            scene->x30->x90->vt->f24(scene->x30->x90, 1);
        }
        if (scene->x4 % 6 == 0) {
            scene->x40->x14++;
            scene->x40->x16 += 0;
        }
        scene->x38->vt->f14(scene->x38, ctx);
    } else if (scene->x18->xAC != -1) {
        if (--scene->xF2 == 0) {
            msg = createVtableObject(scene->x18);
            runChildObjectMethods(msg);
            func_80065B80(msg);
        }
    }
}

