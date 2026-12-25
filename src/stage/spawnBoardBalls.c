#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    void *p[9];
    void (*f24)(void *, s32);
} BallVT;

typedef struct {
    u8 p0[0x28];
    s16 x28;
} Sprite;

typedef struct {
    BallVT *vt;
    u8 p4[0x14];
    Sprite *sprite;
    u8 p1C[0xC];
    s16 posX, posY;
    u8 p2C[0x34];
    s16 x60;
    u8 p62[2];
    s16 col, row;
    s32 x68;
} Ball;

typedef struct {
    Ball *ball;
    s16 type;
    s16 aux;
} Cell;

typedef struct {
    u8 p0[0x14];
    s32 id;
} Gfx;

typedef struct {
    u8 p0[0xC];
    s16 level;
} TileMap;

typedef struct {
    u8 p0[0x18];
    Gfx *gfx;
    u16 rowPhase;
    u8 p1E[0xA2];
    Cell *cells;
    u8 pC4[0x2C];
    TileMap *tiles;
    u8 cols;
    u8 pF5[0xB9];
    s16 levelId;
    u8 p1B0[0xC];
    s16 x1BC;
} Playfield;

extern Ball *(*ballSpawners[])(s32, Playfield *);
extern s16 frameTimerPaused;
void fillBoardCells(TileMap *tiles, Cell *cells, s32 flip);

/* Rebuilds the board for the current level: clears every cell, fills them from the level's
   tile map, then spawns a ball into each non-empty cell. */
void spawnBoardBalls(Playfield *pf) {
    s32 col;
    s32 row;

    for (col = 0; col < pf->cols; col++) {
        for (row = 0; row < 13; row++) {
            (pf->cells + col)[row * pf->cols].ball = NULL;
            (pf->cells + col)[row * pf->cols].type = 0;
            (pf->cells + col)[row * pf->cols].aux = 0;
        }
    }
    pf->tiles->level = pf->levelId;
    fillBoardCells(pf->tiles, pf->cells, 1);
    for (row = 0; row < 13; row++) {
        for (col = 0; col < pf->cols; col++) {
            if ((pf->cells + col)[row * pf->cols].type != 0) {
                (pf->cells + col)[row * pf->cols].ball = ballSpawners[(pf->cells + col)[row * pf->cols].type](pf->gfx->id, pf);
                (pf->cells + col)[row * pf->cols].ball->x68 = 0x100;
                (pf->cells + col)[row * pf->cols].ball->col = col;
                (pf->cells + col)[row * pf->cols].ball->row = row;
                (pf->cells + col)[row * pf->cols].ball->sprite->x28 = 4;
                (pf->cells + col)[row * pf->cols].ball->posX = (s16)(((row + (pf->rowPhase & 1)) & 1) * 8 + 8) - (pf->cols / 17) * 72 + col * 16;
                (pf->cells + col)[row * pf->cols].ball->posY = row * 14 - 0x58;
                if (frameTimerPaused == 0) {
                    (pf->cells + col)[row * pf->cols].ball->vt->f24((pf->cells + col)[row * pf->cols].ball, 6);
                }
            }
        }
    }
}

