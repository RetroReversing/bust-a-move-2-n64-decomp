#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[8]; s16 x; s16 y; u8 padC[0x1C]; s16 x28; } Spr2D;
typedef struct { u8 pad[0xA8]; u16 xA8[0x3C9]; s16 x83A; } Ctx2D;
typedef struct { u8 pad[0x48]; s32 x48; s32 x4C; } Cam2D;
typedef struct { u8 pad[0x74]; Cam2D *cam; u8 pad78[2]; s16 x7A; } Plr2D;
typedef struct { u8 pad[0xC]; s16 xC; } Anim2D;
typedef struct { s16 a, b; } Pair2D;
typedef struct {
    u8 pad0[0x18];
    Ctx2D *ctx;
    u8 pad1C[4];
    Plr2D *plr;
    u8 pad24[8];
    s16 x2C;
    u8 pad2E[0x92];
    void *cells;
    s16 xC4;
    s16 xC6;
    s16 xC8;
    u8 padCA[0x1A];
    s16 xE4;
    u8 padE6[6];
    s16 xEC;
    s16 xEE;
    Anim2D *anim;
    u8 w;
    u8 h;
    u8 padF6[2];
    Spr2D *spr2[13];
    Pair2D p12C[13];
    s16 x160[13];
    Pair2D q[13];
    u16 x1AE;
    u8 pad1B0[0xC];
    s16 x1BC;
    u8 pad1BE[0x1A];
    s16 x1D8;
    u16 x1DA;
    u8 pad1DC[4];
    Spr2D *spr[23];
} Obj2D;

extern s16 D_8007DBB8[];
extern s16 D_8007DBCC[];
extern s16 D_8007DBD0[];
extern s16 D_8007DB58[];
extern s16 D_8007DB20[];
extern s16 D_8007DB3C[];
extern s16 rowAdvanceDelayTableAlt[];

void initBoardDefaults(Obj2D *);
void freeStageGrid(Obj2D *);
void getFieldSize(Anim2D *, u8 *);
void *allocGameMemory(s32);
void spawnLevelBallsAlt(Obj2D *);
void refreshColorSetForGameState(Obj2D *);

/* Resets the board for a new round: rebuilds the cell grid and camera bounds, places the 23 sprites and ball slots, and sets the starting speed and score offset. */ void initGameState(Obj2D *o) {
    s32 i;

    initBoardDefaults(o);
    if (o->cells != NULL) {
        freeStageGrid(o);
    }
    o->anim->xC = o->x1AE;
    getFieldSize(o->anim, &o->w);
    o->cells = allocGameMemory(o->w * o->h * 8);
    spawnLevelBallsAlt(o);
    o->plr->cam->x48 = (8 - D_8007DBB8[o->w / 17] / 2) << 12;
    o->plr->cam->x4C = (D_8007DBB8[o->w / 17] / 2 - 8) << 12;
    o->ctx->xA8[o->plr->x7A] = D_8007DB58[o->x1BC] * 5 + 1 + o->x1AE;
    o->spr[0]->x = -0x88;
    o->spr[0]->y = -0x58;
    o->spr[1]->x = -0xD0;
    o->spr[1]->y = -0x58;
    o->spr[2]->x = 0x30;
    o->spr[2]->y = -0x58;
    o->spr[3]->x = D_8007DBCC[o->w / 17] - 0x48;
    o->spr[3]->y = -0x58;
    o->spr[4]->x = D_8007DBD0[o->w / 17] - 0x48;
    o->spr[4]->y = -0x58;
    for (i = 5; i < 23; i += 2) {
        o->spr[i]->x = D_8007DBCC[o->w / 17] - 0x38;
        o->spr[i]->y = -0x58;
        o->spr[i + 1]->x = D_8007DBD0[o->w / 17] - 0x38;
        o->spr[i + 1]->y = -0x58;
    }
    o->xC4 = 0;
    o->xC8 = 0x34;
    o->xE4 = 0;
    o->xEC = 0;
    o->xEE = 0;
    o->x1D8 = 0;
    o->xC6 = o->w;
    for (i = 0; i < 13; i++) {
        o->spr2[i]->x28 = 4;
        o->spr2[i]->y = 0x78;
        o->p12C[i].a = 0;
        o->p12C[i].b = 0;
        o->x160[i] = D_8007DB3C[i];
        o->q[i].a = (D_8007DB20[i] << 13) / 9;
        o->q[i].b = 0x400;
    }
    refreshColorSetForGameState(o);
    o->x2C = o->x1DA + rowAdvanceDelayTableAlt[o->ctx->x83A];
}

