#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x28];
    s16 x28;
} Sprite;

typedef struct {
    u8 pad0[0x18];
    Sprite *sprite;
    u8 pad1C[0xC];
    s16 posX, posY;
    u8 pad2C[0x34];
    s16 x60;
    u8 pad62[0x2];
    s16 col, row;
    s32 x68;
} Ball;

typedef struct {
    Ball *ball;
    s16 type;
    s16 aux;
} Cell;

typedef struct {
    u8 pad0[0xC];
    s16 level;
} TileMap;

typedef struct {
    u8 pad0[0x14];
    void *id;
} Res;

typedef struct {
    u8 pad0[0x18];
    Res *res;
    u16 rowPhase;
    u8 pad1E[0xA2];
    Cell *cells;
    u8 padC4[0x2C];
    TileMap *tiles;
    u8 cols;
    u8 padF5[0xB9];
    s16 levelId;
} Playfield;

extern Ball *(*initialBallSpawners[])(void *, Playfield *);
void fillBoardCells(TileMap *tiles, Cell *cells, s32 flip);

/* Spawns the starting balls for a playfield: clears the grid, fills it from the level's tile map,
   then creates a ball for each non-empty cell. */
void spawnInitialBalls(Playfield *pf) {
    s32 col;
    s32 row;

    for (col = 0; col < pf->cols; col++) {
        for (row = 0; row < 13; row++) {
            (pf->cells + col)[row * pf->cols].ball = NULL;
            (pf->cells + col)[row * pf->cols].type = 0;
            (pf->cells + col)[row * pf->cols].aux = 0;
        }
    }
    row = 0;
    pf->tiles->level = pf->levelId;
    fillBoardCells(pf->tiles, pf->cells, row);
    for (row = 0; row < 13; row++) {
        for (col = 0; col < pf->cols; col++) {
            if ((pf->cells + col)[row * pf->cols].type != 0) {
                (pf->cells + col)[row * pf->cols].ball = initialBallSpawners[(pf->cells + col)[row * pf->cols].type](pf->res->id, pf);
                (pf->cells + col)[row * pf->cols].ball->x68 = ((pf->cells + col)[row * pf->cols].ball->x60 == 15) ? 0x10000 : (pf->cells + col)[row * pf->cols].ball->x68 | 0x100;
                (pf->cells + col)[row * pf->cols].ball->col = col;
                (pf->cells + col)[row * pf->cols].ball->row = row;
                (pf->cells + col)[row * pf->cols].ball->sprite->x28 = 4;
                (pf->cells + col)[row * pf->cols].ball->posX = (s16)(((row + (pf->rowPhase & 1)) & 1) * 8 + 8) - (u8)(pf->cols / 17) * 72 + col * 16;
                (pf->cells + col)[row * pf->cols].ball->posY = row * 14 - 0x58;
            }
        }
    }
}

