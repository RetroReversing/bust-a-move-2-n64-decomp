#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos34;
typedef struct { s32 x, y; } Vec34;
typedef struct { u8 pad[0x60]; s16 color; } Ball34;
typedef struct { u8 pad[0x70]; s32 angle; } Sub34;
typedef struct { u8 pad[0xF4]; u8 w; u8 h; } Board34;
typedef struct { u8 pad[8]; s16 x; s16 y; } Spr34;
typedef struct { u8 pad[2]; u16 n; } Path34;
typedef struct {
    s32 pad0;
    s32 counter;
    u8 pad8[0x10];
    Spr34 *spr;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x14];
    Sub34 *sub;
    Board34 *board;
    s32 min;
    s32 max;
    s16 color;
    s16 hit;
    s16 active;
    s16 x56;
    s16 count;
} AimGuide;
typedef struct { u8 pad[0x1C]; s32 arr[4]; s32 idx; } AimArgs;

s32 lookupSinTable(u32);
s32 lookupCosTable(s32);
void aiGetColumnCandidates(Board34 *, s32, Path34 **, u8 **);
Ball34 *getNeighborRight(Board34 *, Pos34 *);
Ball34 *getNeighborDownRight(Board34 *, Pos34 *);
Ball34 *getNeighborDownLeft(Board34 *, Pos34 *);
Ball34 *getNeighborLeft(Board34 *, Pos34 *);
Ball34 *getNeighborUpLeft(Board34 *, Pos34 *);
Ball34 *getNeighborUpRight(Board34 *, Pos34 *);
void drawSpriteObject(Spr34 *, s32, s32);

static inline void setv(Vec34 *v, s32 x, s32 y) {
    v->x = x;
    v->y = y;
}

static inline void getwh(AimGuide *o, s16 *w, s16 *h) {
    *w = o->board->w;
    *h = o->board->h;
}

// Aims the shot guide: finds the cell the aim column reaches, flags a hit when a
// neighbouring ball matches the shot colour (or is a wildcard), and draws the
// dotted guide line, bouncing it off the left and right walls.
void updateAimGuide(AimGuide *guide, AimArgs *args) {
    Pos34 cellPos;
    Pos34 boardSize;
    Path34 *path;
    u8 *candidates;
    Ball34 *ball;
    s32 idx;
    Spr34 *spr;
    s32 spriteId;
    s32 angle;
    s32 i, j, n;
    s32 stepX, stepY;
    s32 w;
    s32 phase;
    s32 remaining;
    s32 offX, offY;

    spr = guide->spr;
    spriteId = args->arr[args->idx];
    idx = args->idx;
    guide->x56 = guide->sub->angle;
    angle = (guide->sub->angle << 4) + 0x800;
    phase = guide->counter & 0xF;
    stepX = -lookupSinTable(angle);
    stepY = lookupCosTable(angle);
    aiGetColumnCandidates(guide->board, guide->x56, &path, &candidates);
    guide->count = path->n;
    getwh(guide, &boardSize.x, &boardSize.y);
    cellPos.x = candidates[0];
    cellPos.y = candidates[1];
    guide->hit = 0;
    if (cellPos.x < boardSize.x - 1) {
        ball = getNeighborRight(guide->board, &cellPos);
        if (ball != NULL && (ball->color == guide->color + 1 || ball->color == 9)) {
            guide->hit = 1;
        } else {
            ball = getNeighborDownRight(guide->board, &cellPos);
            if (ball != NULL && (ball->color == guide->color + 1 || ball->color == 9)) {
                guide->hit = 1;
            }
        }
    }
    if (cellPos.y != 0) {
        ball = getNeighborUpRight(guide->board, &cellPos);
        if (ball != NULL && (ball->color == guide->color + 1 || ball->color == 9)) {
            guide->hit = 1;
        } else {
            ball = getNeighborUpLeft(guide->board, &cellPos);
            if (ball != NULL && (ball->color == guide->color + 1 || ball->color == 9)) {
                guide->hit = 1;
            }
        }
    }
    if (cellPos.x != 0) {
        ball = getNeighborDownLeft(guide->board, &cellPos);
        if (ball != NULL && (ball->color == guide->color + 1 || ball->color == 9)) {
            guide->hit = 1;
        } else {
            ball = getNeighborLeft(guide->board, &cellPos);
            if (ball != NULL && (ball->color == guide->color + 1 || ball->color == 9)) {
                guide->hit = 1;
            }
        }
    }
    if (guide->active != 0) {
        Vec34 origin;

        i = phase;
        offX = stepX * i;
        setv(&origin, guide->x28, guide->x2A);
        offY = stepY * i;
        do {
            remaining = guide->count - i;
            n = 16;
            if (remaining <= 16) {
                n = remaining;
            }
            for (j = 0; j < n; j++, i++) {
                offX += stepX;
                offY += stepY;
                if (offX < guide->min) {
                    offX = guide->min - (offX - guide->min);
                    stepX = ~stepX + 1;
                } else if (offX > guide->max) {
                    offX = guide->max - (offX - guide->max);
                    stepX = ~stepX + 1;
                }
            }
            spr->x = origin.x + (offX >> 12);
            spr->y = origin.y + (offY >> 12);
            drawSpriteObject(spr, spriteId, idx);
        } while (i < guide->count);
    }
}

