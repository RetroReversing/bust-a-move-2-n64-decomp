#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } P;
typedef struct { u8 p0[0x60]; s16 kind; s16 p62; P pos; } B;
typedef struct { u8 p0[0x90]; P p90; } G;
B *getNeighborRight(G *, P *);
B *getNeighborDownRight(G *, P *);
B *getNeighborDownLeft(G *, P *);
B *getNeighborLeft(G *, P *);
B *getNeighborUpLeft(G *, P *);
B *getNeighborUpRight(G *, P *);
static inline void set(P *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline void sy(P *p, s16 y) { p->y = y; }
static inline void sx(P *p, s16 x) { p->x = x; }
static inline void sety(P *p, s16 x, s16 y) { p->y = y; p->x = x; }

/* Looks for a neighbour of the ball in the six grid directions that is not of kind 10 or 12, and stores its position as the snap target on the board; sets (-1,-1) when none is found. */ void findSnapTarget(G *board, B *ball) {
    B *neighbour;
    P t;
    s16 x;
    s16 y;

    neighbour = getNeighborRight(board, &ball->pos);
    if (neighbour != NULL && neighbour->kind != 12 && neighbour->kind != 10) {
        y = neighbour->pos.y;
        x = neighbour->pos.x;
        t.y = y;
        board->p90.x = x;
        t.x = x;
        board->p90.y = t.y;
        return;
    }
    neighbour = getNeighborDownRight(board, &ball->pos);
    if (neighbour != NULL && neighbour->kind != 12 && neighbour->kind != 10) {
        y = neighbour->pos.y;
        x = neighbour->pos.x;
        t.y = y;
        board->p90.x = x;
        t.x = x;
        board->p90.y = t.y;
        return;
    }
    neighbour = getNeighborDownLeft(board, &ball->pos);
    if (neighbour != NULL && neighbour->kind != 12 && neighbour->kind != 10) {
        y = neighbour->pos.y;
        x = neighbour->pos.x;
        t.y = y;
        board->p90.x = x;
        t.x = x;
        board->p90.y = t.y;
        return;
    }
    neighbour = getNeighborLeft(board, &ball->pos);
    if (neighbour != NULL && neighbour->kind != 12 && neighbour->kind != 10) {
        y = neighbour->pos.y;
        x = neighbour->pos.x;
        t.y = y;
        board->p90.x = x;
        t.x = x;
        board->p90.y = t.y;
        return;
    }
    neighbour = getNeighborUpLeft(board, &ball->pos);
    if (neighbour != NULL && neighbour->kind != 12 && neighbour->kind != 10) {
        y = neighbour->pos.y;
        x = neighbour->pos.x;
        t.y = y;
        board->p90.x = x;
        t.x = x;
        board->p90.y = t.y;
        return;
    }
    neighbour = getNeighborUpRight(board, &ball->pos);
    if (neighbour != NULL && neighbour->kind != 12 && neighbour->kind != 10) {
        y = neighbour->pos.y;
        x = neighbour->pos.x;
        t.y = y;
        board->p90.x = x;
        t.x = x;
        board->p90.y = t.y;
        return;
    }
    set(&board->p90, -1, -1);
}

