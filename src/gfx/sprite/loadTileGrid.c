#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
} Pt;

typedef struct {
    s16 x;
    s16 y;
    u8 s;
    u8 t;
    u16 id;
} Corner;

typedef struct {
    u8 hdr[8];
    Corner c[4];
} Tile;

typedef struct {
    u8 pad0[8];
    s32 off8;
    s32 offC;
} ImgHeader;

typedef struct {
    s32 unk0;
    ImgHeader *hdr;
} Loader;

typedef struct {
    u8 s;
    u8 t;
    u16 tlut;
    u16 pad4;
    u16 tex;
} Cell;

typedef struct {
    s32 unk0;
    Loader *ld;
    s16 w;
    s16 h;
    Pt *offsets;
    Tile *tiles[2];
    u16 x0;
    u16 y0;
} Grid;

typedef struct {
    u16 w;
    s16 h;
} Size;

s32 cdStreamTick(Loader *ld, void *req);
void freeGameBlockWithPayload(Loader *ld);
void *allocGameMemory(s32 size);

#define SET_TILE(tile)                                  \
    (tile)->hdr[3] = 9;                                 \
    (tile)->hdr[7] = 0x2C;                              \
    (tile)->c[0].s = e->s;                              \
    (tile)->c[0].t = e->t + (j - 1) % sz.h;             \
    (tile)->c[1].s = e->s + sz.w - 1;                   \
    (tile)->c[1].t = e->t + (j - 1) % sz.h;             \
    (tile)->c[2].s = e->s;                              \
    (tile)->c[2].t = e->t + (j - 1) % sz.h;             \
    (tile)->c[3].s = e->s + sz.w - 1;                   \
    (tile)->c[3].t = e->t + (j - 1) % sz.h;             \
    (tile)->hdr[4] = 0x80;                              \
    (tile)->hdr[5] = 0x80;                              \
    (tile)->hdr[6] = 0x80;

/* Loads the next piece of a tiled image: builds the corner offset table and the two tile lists for its grid, then releases the loader. */ s32 loadTileGrid(Grid *g, void *req) {
    s32 ret;
    s32 n;
    s32 i;
    s32 j;
    u16 x;
    Pt *pt;
    Tile *t0;
    Tile *t1;
    Cell *cells;
    u16 *map;
    u16 *mp;
    Cell *e;
    Size sz;
    u8 *dims;
    u8 *cell;

    ret = cdStreamTick(g->ld, req);
    if (ret == 0) {
    dims = (u8 *)g->ld->hdr + g->ld->hdr->off8;
    g->w = dims[4];
    g->h = dims[5];
    cell = (u8 *)g->ld->hdr + g->ld->hdr->off8;
    sz.w = cell[6];
    sz.h = cell[7];
    g->h *= sz.h;
    n = (g->w + 1) * (g->h + 2);
    pt = allocGameMemory(n * 4);
    g->offsets = pt;
    for (j = 0; j < g->h + 1; j++) {
        x = g->x0;
        for (i = 0; i < g->w + 1; i++) {
            pt->x = x;
            pt->y = g->y0;
            pt++;
            x += sz.w;
        }
        g->y0++;
    }
    t0 = allocGameMemory(n * 0x50);
    g->tiles[0] = t0;
    g->tiles[1] = t0 + n;
    t1 = g->tiles[1];
    cells = (Cell *)((u8 *)g->ld->hdr + g->ld->hdr->offC + 8);
    map = (u16 *)((u8 *)g->ld->hdr + g->ld->hdr->off8 + 8);
    for (j = 0; j < g->h + 1; j++) {
        mp = map + ((j - 1) / sz.h) * g->w;
        for (i = 0; i < g->w + 1; i++, t0++, t1++) {
            if (j != 0 && i != 0) {
                e = &cells[*mp];
                SET_TILE(t0);
                SET_TILE(t1);
                t0->c[1].id = t1->c[1].id = e->tex;
                t0->c[0].id = t1->c[0].id = e->tlut;
                mp++;
            }
        }
    }
    freeGameBlockWithPayload(g->ld);
    g->ld = NULL;
    }
    return ret;
}

