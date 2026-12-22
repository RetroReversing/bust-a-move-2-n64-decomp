#include "common_local_source_201863463134.h"

typedef struct { s16 x, y; } P;
typedef struct Ball { u8 p0[0x60]; s16 x60; u8 p62[2]; P pos; } Ball;
typedef struct { Ball *a; s32 b; } C;
typedef struct { u8 p0[0x50]; s16 x50[9]; } Pl;
typedef struct { u8 p0[0x1C]; u16 f; u8 p1E[2]; Pl *x20; u8 p24[0x9C]; C *cells; u8 pC4[0x30]; u8 w; } G;

static inline Ball *ur(G *g, P *p) {
    s32 x = p->x + ((p->y + (g->f & 1)) & 1);
    s32 y = p->y - 1;
    if (g->w - 1 < x || y < 0) return 0;
    return (g->cells + x)[y * g->w].a;
}
static inline Ball *rt(G *g, P *p) {
    s32 w = g->w;
    s32 x = p->x;
    if (x == w - 1) return 0;
    return (g->cells + x)[p->y * w + 1].a;
}
static inline Ball *dr(G *g, P *p) {
    s32 x = p->x + ((p->y + (g->f & 1)) & 1);
    s32 y = p->y + 1;
    if (g->w < x || y >= 13) return 0;
    return (g->cells + x)[y * g->w].a;
}
static inline Ball *dl(G *g, P *p) {
    s32 k = (g->f & 1) + 1;
    s32 x = p->x - ((p->y + k) & 1);
    s32 y = p->y + 1;
    if (x < 0 || y >= 13) return 0;
    return (g->cells + x)[y * g->w].a;
}
static inline Ball *lt(G *g, P *p) {
    s32 x = p->x;
    if (x == 0) return 0;
    return (g->cells + x)[p->y * g->w - 1].a;
}
static inline Ball *ul(G *g, P *p) {
    s32 k = (g->f & 1) + 1;
    s32 x = p->x - ((p->y + k) & 1);
    s32 y = p->y - 1;
    if (x < 0 || y < 0) return 0;
    return (g->cells + x)[y * g->w].a;
}

s32 func_8001B96C(G *g_in, Ball *b, s16 dir) {
  G * g;
    s16 found;
    s16 n;
    s16 save;
    Ball *nb;
    s16 *temp;
  g = g_in;
    found = 0;

    do {
        dir += 2;
        if (dir >= 6) {
            dir -= 6;
        }
        if (b->x60 - 1 < 8) {
            temp = g->x20->x50;
            temp[b->x60] = b->x60;
        }
        n = 6;
        while (n != 0) {
            switch (dir) {
            case 0:
                nb = ur(g, &b->pos);
                if (nb != 0) {
                    b = nb;
                    n = 0;
                } else {
                    n--;
                    dir = 5;
                }
                break;
            case 1:
                if (b->pos.x == g->w - 1) {
                    found = 1;
                    n = 0;
                    break;
                }
                save = b->pos.x;
                if (b->pos.y == (s16)g->f) {
                    for (;;) {
                        nb = rt(g, &b->pos);
                        if (nb != 0) {
                            b->pos.x = save;
                            break;
                        }
                        b->pos.x++;
                        if (b->pos.x == g->w - 1) {
                            found = 1;
                            n = 1;
                            b->pos.x = save;
                            break;
                        }
                    }
                } else {
                    nb = rt(g, &b->pos);
                }
                if (nb != 0) {
                    b = nb;
                    n = 0;
                } else {
                    n--;
                    dir--;
                }
                break;

            case 2:
                nb = dr(g, &b->pos);
                if (nb != 0) {
                    b = nb;
                    n = 0;
                } else {
                    n--;
                    dir--;
                }
                break;

            case 3:
                nb = dl(g, &b->pos);
                if (nb != 0) {
                    b = nb;
                    n = 0;
                } else {
                    n--;
                    dir--;
                }
                break;

            case 4:
                nb = lt(g, &b->pos);
                if (nb != 0) {
                    b = nb;
                    n = 0;
                } else {
                    n--;
                    dir--;
                }
                break;

            case 5:
                nb = ul(g, &b->pos);
                if (nb != 0) {
                    b = nb;
                    n = 0;
                } else {
                    n--;
                    dir--;
                }
                break;
            }
        }
    } while (!found);
    return -1;
}
