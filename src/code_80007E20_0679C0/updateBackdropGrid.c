#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
} Pt;

typedef struct {
    Pt p;
    s32 unk4;
} Corner;

typedef struct {
    u8 pad0[8];
    Corner c[4];
} Tile;

typedef struct {
    u8 pad0[8];
    s16 w;
    s16 h;
    s32 *offsets;
    Tile *tiles[2];
    u8 pad18[4];
    s16 unk1C;
} Grid;

extern u16 D_800EE178[2];
extern u16 D_800EE17C[2];
extern u16 D_800AF1A2;
extern u16 D_800AF1A6;

void drawBackdropStrip(s16 arg0, Tile *tile);

/* Recomputes the corner positions of every tile in the backdrop grid, then draws the strips that overlap the screen. */ void updateBackdropGrid(Grid *g, s32 arg1, s32 idx) {
    Pt min;
    Pt max;
    s32 *off;
    Tile *t;
    Tile *right;
    Tile *below;
    Tile *diag;
    s32 i;
    s32 j;
    s32 v;

    off = g->offsets;
    t = g->tiles[idx];
    right = t + 1;
    below = t + g->w + 1;
    diag = t + g->w + 2;
    min.x = D_800EE178[(idx + 1) & 1];
    min.y = D_800EE17C[(idx + 1) & 1];
    max.x = min.x + D_800AF1A2;
    max.y = min.y + D_800AF1A6;
    for (j = 0; j < g->h; j++) {
        for (i = 0; i < g->w + 1; i++, off++, t++, right++, below++, diag++) {
            v = *off + *(s32 *)&min;
            *(s32 *)&diag->c[0].p = v;
            *(s32 *)&below->c[1].p = v;
            *(s32 *)&right->c[2].p = v;
            *(s32 *)&t->c[3].p = v;
            if (j != 0 && i != 0) {
                if ((t->c[0].p.x < max.x || t->c[2].p.x < max.x) &&
                    (t->c[1].p.x > min.x || t->c[3].p.x > min.x)) {
                    drawBackdropStrip(g->unk1C, t);
                }
            }
        }
    }
}

