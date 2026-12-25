#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    u16 scrollX;
    u16 scrollY;
} Scroll;

typedef struct {
    u16 x;
    u16 y;
} Vtx4;

typedef struct {
    u8 pad0[8];
    s16 w;
    s16 h;
    Vtx4 *v;
} Grid;

typedef struct {
    u8 pad0[4];
    s32 timer;
    u8 pad8[0x20];
    s16 x28;
    u8 pad2A[2];
    Scroll *pos;
    Grid *grid;
    u8 pad34[4];
    s32 *rows;
} Obj;

static inline void gw(Grid *g, s32 *w) { *w = g->w; }
static inline void gh(Grid *g, s32 *h) { *h = g->h; }

// Advances the wave animation: scrolls the position every 4 frames and
// rebuilds each grid row's vertex x offsets from a per-row phase.
void updateWaveGrid(Obj *obj) {
    s32 frame;
    Grid *grid;
    s32 *rowPhase;
    s32 gridW;
    Vtx4 *vtx;
    s32 gridH;
    s32 vtxStep;
    s32 row;
    s32 col;
    u16 xAcc;
    s32 cnt;
    s32 phase;

    frame = ++obj->timer;
    if (frame > 0xC0) {
        obj->x28 = 0;
    }
    if ((frame & 3) == 0) {
        obj->pos->scrollX += 1;
        obj->pos->scrollY += 0;
    }
    grid = obj->grid;
    rowPhase = obj->rows;
    gw(grid, &gridW);
    gh(obj->grid, &gridH);
    vtx = grid->v;
    vtxStep = vtx[1].x - vtx[0].x;
    for (row = 0; row < gridH; rowPhase++) {
        phase = *rowPhase - 0x4000;
        *rowPhase = phase - ((row << 16) / 192);
        xAcc = 0;
        for (col = 0; col < gridW + 1; col++) {
            vtx->x = xAcc + (*rowPhase >> 16);
            xAcc += vtxStep;
            vtx++;
        }
        row++;
    }
}
