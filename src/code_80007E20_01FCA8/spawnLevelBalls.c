#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p0[0x28];
    s16 x28;
} Sprite;

typedef struct {
    u8 p0[0x18];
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
    s16 stage;
} Playfield;

extern Ball *(*levelBallSpawners[])(s32, Playfield *);
void fillLevelGrid(TileMap *tiles, Cell *cells, s32 flip);

/* Builds the ball grid for the current level: clears the cells, fills them from the level's tile
   map (levelId + 5 per stage), then spawns a ball into each non-empty cell. Ball x positions
   are offset by the row parity. */
void spawnLevelBalls(Playfield *pf) {
    s32 col;
    s32 row;
    Ball *b;

    for (col = 0; col < pf->cols; col++) {
        for (row = 0; row < 13; row++) {
            (pf->cells + col)[row * pf->cols].ball = NULL;
            (pf->cells + col)[row * pf->cols].type = 0;
            (pf->cells + col)[row * pf->cols].aux = 0;
        }
    }
    row = 0;
    pf->tiles->level = pf->levelId + pf->stage * 5;
    fillLevelGrid(pf->tiles, pf->cells, row);
    for (row = 0; row < 13; row++) {
        for (col = 0; col < pf->cols; col++) {
            if ((pf->cells + col)[row * pf->cols].type != 0) {
                (pf->cells + col)[row * pf->cols].ball = levelBallSpawners[(pf->cells + col)[row * pf->cols].type](pf->gfx->id, pf);
                b = (pf->cells + col)[row * pf->cols].ball;
                b->x68 = b->x60 == 15 ? 0x10000 : b->x68 | 0x100;
                (pf->cells + col)[row * pf->cols].ball->col = col;
                (pf->cells + col)[row * pf->cols].ball->row = row;
                (pf->cells + col)[row * pf->cols].ball->sprite->x28 = 4;
                (pf->cells + col)[row * pf->cols].ball->posX = (s16)(((row + (pf->rowPhase & 1)) & 1) * 8 - 0x40) - (pf->cols / 17) * 72 + col * 16;
                (pf->cells + col)[row * pf->cols].ball->posY = row * 14 - 0x58;
            }
        }
    }
}

