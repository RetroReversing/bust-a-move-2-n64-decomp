#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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

// Walks a shot ball through the hex grid, turning at each bounce direction until it
// reaches a free cell or the side wall; marks the walked column in the player's list.
s32 func_8001B96C(G *board_in, Ball *ball, s16 dir) {
  G * board;
    s16 reachedWall;
    s16 steps;
    s16 savedX;
    Ball *next;
    s16 *temp;
  board = board_in;
    reachedWall = 0;

    do {
        dir += 2;
        if (dir >= 6) {
            dir -= 6;
        }
        if (ball->x60 - 1 < 8) {
            temp = board->x20->x50;
            temp[ball->x60] = ball->x60;
        }
        steps = 6;
        while (steps != 0) {
            switch (dir) {
            case 0:
                next = ur(board, &ball->pos);
                if (next != 0) {
                    ball = next;
                    steps = 0;
                } else {
                    steps--;
                    dir = 5;
                }
                break;
            case 1:
                if (ball->pos.x == board->w - 1) {
                    reachedWall = 1;
                    steps = 0;
                    break;
                }
                savedX = ball->pos.x;
                if (ball->pos.y == (s16)board->f) {
                    for (;;) {
                        next = rt(board, &ball->pos);
                        if (next != 0) {
                            ball->pos.x = savedX;
                            break;
                        }
                        ball->pos.x++;
                        if (ball->pos.x == board->w - 1) {
                            reachedWall = 1;
                            steps = 1;
                            ball->pos.x = savedX;
                            break;
                        }
                    }
                } else {
                    next = rt(board, &ball->pos);
                }
                if (next != 0) {
                    ball = next;
                    steps = 0;
                } else {
                    steps--;
                    dir--;
                }
                break;

            case 2:
                next = dr(board, &ball->pos);
                if (next != 0) {
                    ball = next;
                    steps = 0;
                } else {
                    steps--;
                    dir--;
                }
                break;

            case 3:
                next = dl(board, &ball->pos);
                if (next != 0) {
                    ball = next;
                    steps = 0;
                } else {
                    steps--;
                    dir--;
                }
                break;

            case 4:
                next = lt(board, &ball->pos);
                if (next != 0) {
                    ball = next;
                    steps = 0;
                } else {
                    steps--;
                    dir--;
                }
                break;

            case 5:
                next = ul(board, &ball->pos);
                if (next != 0) {
                    ball = next;
                    steps = 0;
                } else {
                    steps--;
                    dir--;
                }
                break;
            }
        }
    } while (!reachedWall);
    return -1;
}

