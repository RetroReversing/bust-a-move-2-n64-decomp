#include "common_local_source_201863463516.h"

typedef struct {
    u8 pad0[0x14];
    u16 x14;
    u16 x16;
} Pos;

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
    Pos *pos;
    Grid *grid;
    u8 pad34[4];
    s32 *rows;
} Obj;

typedef struct {
    s32 x;
    s32 y;
} Vec2;

static inline void gw(Grid *g, s32 *w) { *w = g->w; }
static inline void gh(Grid *g, s32 *h) { *h = g->h; }
static inline Vec2 sizeOf(Grid *g) { Vec2 r; r.x = g->w; r.y = g->h; return r; }
static inline s32 getW(Grid *g) { return g->w; }
static inline s32 getH(Grid *g) { return g->h; }
static inline void gw2(Grid *g, s32 *w) { Grid *q = g; *w = q->w; }
static inline void gh2(Grid *g, s32 *h) { Grid *q = g; *h = q->h; }
static inline void getSize(Grid *g, Vec2 *s) {
    s->x = g->w;
    s->y = g->h;
}

void func_8003DD9C(Obj *arg0) {
    s32 n;
    Grid *g;
    s32 *row;
    Vtx4 *v;
    s32 w;
    s32 h;
    s32 step;
    s32 i;
    s32 j;
    u16 a;
    s32 cnt;
    s32 t;
    s32 lim;

    n = ++arg0->timer;
    if (n > 0xC0) {
        arg0->x28 = 0;
    }
    if ((n & 3) == 0) {
        arg0->pos->x14 += 1;
        arg0->pos->x16 += 0;
    }
    g = arg0->grid;
    row = arg0->rows;
    gw(g, &w);
    gh(arg0->grid, &h);
    v = g->v;
    step = v[1].x - v[0].x;
    for (i = 0; i < h; row++) {
        t = *row - 0x4000;
        *row = t - ((i << 16) / 192);
        a = 0;
        for (j = 0; j < w + 1; j++) {
            v->x = a + (*row >> 16);
            a += step;
            v++;
        }
        i++;
    }
}
