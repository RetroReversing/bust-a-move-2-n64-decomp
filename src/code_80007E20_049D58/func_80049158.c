#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Vec2;
typedef struct { u8 p0[0x60]; s16 x60, x62; } Ball;
typedef struct Bd { struct BdVt *vt; u8 p4[0xF0]; u8 xF4, xF5; } Bd;
struct BdVt { u8 p0[0x38]; void (*f38)(Bd *); };
typedef struct { u8 p0[0x44]; Bd *x44; u8 p48[8]; s16 x50; } G;
typedef struct { u8 p0[0x18]; G *x18; } O;
Ball *getNeighborRight(Bd *, Vec2 *);
Ball *getNeighborDownRight(Bd *, Vec2 *);
Ball *getNeighborUpRight(Bd *, Vec2 *);
Ball *getNeighborUpLeft(Bd *, Vec2 *);
Ball *getNeighborDownLeft(Bd *, Vec2 *);
Ball *getNeighborLeft(Bd *, Vec2 *);
s32 countConnectedBalls(Ball *, Bd *);

/* Scores a cell for the AI: counts same-colour neighbours that can be linked with it, lowering the score for the bottom rows. */ s16 func_80049158(O *ai, u8 *cellPos) {
    Bd *board;
    Vec2 size;
    Vec2 pos;
    s16 score;
    s16 ballColor;
    Ball *neighbor;

    board = ai->x18->x44;
    score = 0;
    size.x = board->xF4;
    size.y = board->xF5;
    ballColor = ai->x18->x50 + 1;
    pos.x = cellPos[0];
    pos.y = cellPos[1];
    if (pos.x < size.x - 1) {
        neighbor = getNeighborRight(board, &pos);
        if (neighbor != NULL && neighbor->x60 == ballColor && neighbor->x62 == 0) {
            score = countConnectedBalls(neighbor, board);
        }
        neighbor = getNeighborDownRight(board, &pos);
        if (neighbor != NULL && neighbor->x60 == ballColor && neighbor->x62 == 0) {
            score += countConnectedBalls(neighbor, board);
        }
    }
    if (pos.y != 0) {
        neighbor = getNeighborUpRight(board, &pos);
        if (neighbor != NULL && neighbor->x60 == ballColor && neighbor->x62 == 0) {
            score += countConnectedBalls(neighbor, board);
        }
        neighbor = getNeighborUpLeft(board, &pos);
        if (neighbor != NULL && neighbor->x60 == ballColor && neighbor->x62 == 0) {
            score += countConnectedBalls(neighbor, board);
        }
    }
    if (pos.x != 0) {
        neighbor = getNeighborDownLeft(board, &pos);
        if (neighbor != NULL && neighbor->x60 == ballColor && neighbor->x62 == 0) {
            score += countConnectedBalls(neighbor, board);
        }
        neighbor = getNeighborLeft(board, &pos);
        if (neighbor != NULL && neighbor->x60 == ballColor && neighbor->x62 == 0) {
            score += countConnectedBalls(neighbor, board);
        }
    }
    board->vt->f38(board);
    if (score < 2) {
        if (cellPos[1] < 11) return score;
        return 0;
    }
    return score;
}

