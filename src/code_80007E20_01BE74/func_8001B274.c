#include "common_local_source_201863463124.h"

typedef struct { s16 x, y; } P;
typedef struct { u8 p0[0x60]; s16 kind; s16 p62; P pos; } B;
typedef struct { u8 p0[0x90]; P p90; } G;
B *func_8001B664(G *, P *);
B *func_8001B6A4(G *, P *);
B *func_8001B710(G *, P *);
B *func_8001B77C(G *, P *);
B *func_8001B7B8(G *, P *);
B *func_8001B820(G *, P *);
static inline void set(P *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline void sy(P *p, s16 y) { p->y = y; }
static inline void sx(P *p, s16 x) { p->x = x; }
static inline void sety(P *p, s16 x, s16 y) { p->y = y; p->x = x; }

void func_8001B274(G *g, B *b) {
    B *n;
    P t;
    s16 x;
    s16 y;

    n = func_8001B664(g, &b->pos);
    if (n != NULL && n->kind != 12 && n->kind != 10) {
        y = n->pos.y;
        x = n->pos.x;
        t.y = y;
        g->p90.x = x;
        t.x = x;
        g->p90.y = t.y;
        return;
    }
    n = func_8001B6A4(g, &b->pos);
    if (n != NULL && n->kind != 12 && n->kind != 10) {
        y = n->pos.y;
        x = n->pos.x;
        t.y = y;
        g->p90.x = x;
        t.x = x;
        g->p90.y = t.y;
        return;
    }
    n = func_8001B710(g, &b->pos);
    if (n != NULL && n->kind != 12 && n->kind != 10) {
        y = n->pos.y;
        x = n->pos.x;
        t.y = y;
        g->p90.x = x;
        t.x = x;
        g->p90.y = t.y;
        return;
    }
    n = func_8001B77C(g, &b->pos);
    if (n != NULL && n->kind != 12 && n->kind != 10) {
        y = n->pos.y;
        x = n->pos.x;
        t.y = y;
        g->p90.x = x;
        t.x = x;
        g->p90.y = t.y;
        return;
    }
    n = func_8001B7B8(g, &b->pos);
    if (n != NULL && n->kind != 12 && n->kind != 10) {
        y = n->pos.y;
        x = n->pos.x;
        t.y = y;
        g->p90.x = x;
        t.x = x;
        g->p90.y = t.y;
        return;
    }
    n = func_8001B820(g, &b->pos);
    if (n != NULL && n->kind != 12 && n->kind != 10) {
        y = n->pos.y;
        x = n->pos.x;
        t.y = y;
        g->p90.x = x;
        t.x = x;
        g->p90.y = t.y;
        return;
    }
    set(&g->p90, -1, -1);
}
