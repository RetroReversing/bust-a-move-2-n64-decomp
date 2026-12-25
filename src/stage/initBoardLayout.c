#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 x0;
    s16 x2;
    s16 x4;
    s16 x6;
} Rect1C;
typedef struct {
    s16 a;
    s16 b;
} Pair1C;
typedef struct {
    u8 pad[8];
    s16 x8;
    s16 xA;
    s16 xC;
    u8 padE[6];
    s16 x14;
    s16 x16;
    u8 pad18[0x10];
    s16 x28;
} Spr1C;
typedef struct {
    u8 pad[0x48];
    s32 x48;
    s32 x4C;
} Cam1C;
typedef struct {
    u8 pad[0x74];
    Cam1C *x74;
    u8 pad78[2];
    s16 x7A;
} Pl1C;
typedef struct {
    u8 pad[0xA8];
    s16 xA8[4];
    u8 padB0[0x78A];
    s16 x83A;
} Gm1C;
typedef struct {
    u8 pad0[0x18];
    Gm1C *x18;
    u8 pad1C[4];
    Pl1C *x20;
    u8 pad24[8];
    s16 x2C;
    u8 pad2E[0x8A];
    Spr1C *xB8;
    u8 padBC[4];
    void *grid;
    s16 xC4;
    s16 xC6;
    s16 xC8;
    u8 padCA[0x1A];
    s16 xE4;
    u8 padE6[6];
    s16 xEC;
    s16 xEE;
    Spr1C *xF0;
    u8 w;
    u8 h;
    u8 padF6[2];
    Spr1C *spr2[13];
    Pair1C p12C[13];
    s16 x160[13];
    Pair1C p17A[13];
    s16 x1AE;
    u8 pad1B0[0xC];
    s16 x1BC;
    u8 pad1BE[0x1A];
    s16 x1D8;
    s16 x1DA;
    u8 pad1DC[4];
    Spr1C *x1E0[23];
    u8 pad23C[4];
    void *x240;
    u16 x244[8][16];
} Obj1C;

extern Pair1C D_8007D79C[];
extern Pair1C D_8007D7A4[];
extern s16 D_8007D798[];
extern s16 frameTimerPaused;
extern s16 D_8007D738[];
extern s16 D_8007D7AC[];
extern s16 D_8007D7B0[];
extern s16 D_8007D700[];
extern s16 D_8007D71C[];
extern s16 D_8007D7B4[];

void initBoardDefaults(Obj1C *);
void freeBoardGrid(Obj1C *);
void getFieldSize(Spr1C *, u8 *);
void *allocGameMemory(s32);
void spawnLevelBalls(Obj1C *);
void loadStreamTableEntry(void *, s32);
void copyTileRectData(Rect1C *, u16 *);
void emptyResetStep(s32);
void refreshColorSet(Obj1C *);

/* Sets up the board for a new stage: allocates the cell grid, positions the sprites for the board width, and resets the per-round state. */ void initBoardLayout(Obj1C *board) {
    Rect1C clipRect;
    s32 i;

    initBoardDefaults(board);
    if (board->grid != NULL) {
        freeBoardGrid(board);
    }
    board->xF0->xC = board->x1AE + board->x1BC * 5;
    getFieldSize(board->xF0, &board->w);
    board->grid = allocGameMemory(board->w * board->h * 8);
    spawnLevelBalls(board);
    board->xB8->x8 = D_8007D79C[board->w / 17].a;
    board->xB8->xA = D_8007D79C[board->w / 17].b;
    for (i = 0; i < 23; i++) {
        board->x1E0[i]->x14 = D_8007D7A4[board->w / 17].a;
        board->x1E0[i]->x16 = D_8007D7A4[board->w / 17].b;
    }
    board->x20->x74->x48 = (8 - D_8007D798[board->w / 17] / 2) << 12;
    board->x20->x74->x4C = (D_8007D798[board->w / 17] / 2 - 8) << 12;
    if (frameTimerPaused == 0) {
        loadStreamTableEntry(board->x240, board->w / 17);
    }
    clipRect.x0 = 0;
    clipRect.x2 = 0x1EE;
    clipRect.x4 = 0x10;
    clipRect.x6 = 1;
    copyTileRectData(&clipRect, board->x244[board->w / 17]);
    emptyResetStep(0);
    board->x18->xA8[board->x20->x7A] = D_8007D738[board->x1BC] * 5 + (1 + board->x1AE);
    board->x1E0[0]->x8 = -0x40;
    board->x1E0[0]->xA = -0x58;
    board->x1E0[1]->x8 = -0x88;
    board->x1E0[1]->xA = -0x58;
    board->x1E0[2]->x8 = 0x78;
    board->x1E0[2]->xA = -0x58;
    board->x1E0[3]->x8 = D_8007D7AC[board->w / 17];
    board->x1E0[3]->xA = -0x58;
    board->x1E0[4]->x8 = D_8007D7B0[board->w / 17];
    board->x1E0[4]->xA = -0x58;
    for (i = 5; i < 23; i += 2) {
        board->x1E0[i]->x8 = D_8007D7AC[board->w / 17] + 0x10;
        board->x1E0[i]->xA = -0x58;
        board->x1E0[i + 1]->x8 = D_8007D7B0[board->w / 17] + 0x10;
        board->x1E0[i + 1]->xA = -0x58;
    }
    board->xC4 = 0;
    board->xC8 = 0x34;
    board->xE4 = 0;
    board->xEC = 0;
    board->xEE = 0;
    board->x1D8 = 0;
    board->xC6 = board->w;
    for (i = 0; i < 13; i++) {
        board->spr2[i]->x28 = 4;
        board->spr2[i]->xA = 0x78;
        board->p12C[i].a = 0;
        board->p12C[i].b = 0;
        board->x160[i] = D_8007D71C[i];
        board->p17A[i].a = (D_8007D700[i] << 13) / 9;
        board->p17A[i].b = 0x400;
    }
    refreshColorSet(board);
    board->x2C = board->x1DA + D_8007D7B4[board->x18->x83A];
}

