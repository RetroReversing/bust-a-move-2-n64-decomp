#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
typedef struct Obj {
    struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, struct Obj *); u8 padC[0x18]; void (*f24)(struct Obj *, s32); } *vt;
    s32 x4; u8 p8[0x10]; struct Obj *x18; u8 p1C[0xC]; s16 x28, x2A; u8 p2C[0x34]; s16 x60, x62; s32 x64, x68;
} Obj;
typedef struct { Obj *obj; s16 x4; } Cell;
typedef struct { u8 p0[0x34]; s16 x34; u8 p36[0x8A]; Cell *grid; u8 pC4[0x30]; u8 w; u8 pF5[0x15B]; s32 x250; } Board;
Obj *allocBall(s32, Pos *, s16);
extern Obj *droppedBalls[];
#define CELL (board->grid + j)[i * board->w]
/* Alt of dropDetachedBalls: sends each detached ball on the grid falling. Below stage 4 the ball is queued in droppedBalls; from stage 4 a bonus ball is spawned in its place (with flag 1). Each falling ball is handed to ballHandler. */
void dropDetachedBallsAlt(Board *board, Obj *ballHandler) {
    s16 droppedCount = 0;
    s32 i, j;
    Pos spawnPos;
    Obj *bonusBall;

    for (j = 0; j < board->w; j++) {
        for (i = 0; i < 13; i++) {
            if (CELL.obj != NULL && CELL.obj->x62 != 0) {
                CELL.obj->x28 -= 0x10;
                CELL.obj->x2A -= 0x10;
                CELL.obj->vt->f24(CELL.obj, 2);
                CELL.obj->x68 = 0x10;
                CELL.obj->x4 = 0;
                ballHandler->vt->f8(ballHandler, CELL.obj);
                if (board->x34 >= 4) {
                    spawnPos.x = CELL.obj->x28 + 0x10;
                    spawnPos.y = CELL.obj->x2A + 0x10;
                    bonusBall = allocBall(board->x250, &spawnPos, 1);
                    bonusBall->x18->x28 = 1;
                    ballHandler->vt->f8(ballHandler, bonusBall);
                } else {
                    droppedBalls[droppedCount++] = CELL.obj;
                }
                CELL.obj->x62 = 0;
                CELL.obj = (Obj *) (s32) (CELL.x4 = 0);
            }
        }
    }
}
