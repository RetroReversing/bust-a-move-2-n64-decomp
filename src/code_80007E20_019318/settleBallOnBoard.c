#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
} Vec;
struct Piece;
struct Board;
struct Scene;
typedef struct {
    u8 p0[0x24];
    void (*f24)(struct Piece *, s32);
} PieceVT;
typedef struct Piece {
    PieceVT *vt;
    u8 p4[0x24];
    Vec pos;
    u8 p2C[0x46 - 0x2C];
    s16 x46;
    u8 p48[0x58 - 0x48];
    Vec tgt;
    u8 p5C[0x60 - 0x5C];
    s16 x60;
    u8 p62[0x68 - 0x62];
    s32 x68;
    u8 p6C[0x7C - 0x6C];
    struct Board *x7C;
    u8 p80[0x8A - 0x80];
    s16 x8A;
    s16 x8C;
    s16 x8E;
    s16 x90;
} Piece;
typedef struct {
    u8 p0[8];
    s16 x8;
    s16 xA;
} Spr;
typedef struct {
    u8 p0[0x40];
    s16 x40;
} Sub;
typedef struct {
    u8 p0[0x28];
    void (*f28)(struct Board *, struct Scene *);
    void (*f2C)(struct Board *);
    void (*f30)(struct Board *);
    void (*f34)(struct Board *, struct Scene *, s32);
    void (*f38)(struct Board *);
    s16 (*f3C)(struct Board *, struct Scene *, Vec *);
    void (*f40)(struct Board *, struct Scene *, s16);
    void (*f44)(struct Board *);
} BoardVT;
typedef struct Board {
    BoardVT *vt;
    u8 p4[0x1C];
    Sub *x20;
    u8 p24[0x2A - 0x24];
    u16 x2A;
    s16 x2C;
    u16 x2E;
    s16 x30;
    u8 p32[2];
    s16 x34;
    u8 p36[0x90 - 0x36];
    Vec x90;
    u8 p94[0xC4 - 0x94];
    s16 xC4;
    u8 pC6[0xCC - 0xC6];
    Spr *xCC[6];
    s16 xE4;
    u8 pE6[0x1DC - 0xE6];
    u16 x1DC;
    u8 p1DE[0x250 - 0x1DE];
    s32 x250;
} Board;
typedef struct {
    u8 p0[8];
    void (*f8)(void *, s32);
} TaskVT;
typedef struct {
    TaskVT *vt;
    u8 p4[0x98];
    u16 x9C;
} Task;
typedef struct {
    u8 p0[8];
    void (*f8)(struct Scene *, void *);
} SceneVT;
typedef struct Scene {
    SceneVT *vt;
    u8 p4[0x14];
    Task *x18;
} Scene;

extern s16 D_8007CD9E[];
extern s16 D_8007CDA6[];
extern Piece *droppedBalls[];
s16 countConnectedBalls(Piece *, Board *);
Piece *findAdjacentSpecialBall(Piece *, Board *, s32);
void resetBoardBallState(Board *);
void clearBoardCell(Board *, Piece *);
void *allocBall(s32, Vec *, s16);
s32 lookupSinTable(s32);
s32 lookupCosTable(s32);

/* Settles a ball once it reaches its target cell: pops adjacent special balls, drops matching clusters of three or more, or otherwise lands the ball on the board. Also steps the ball along its swing arc. */ void settleBallOnBoard(Piece *ball, Scene *scene) {
    Vec cellPos;
    Vec dropPos;
    Piece *special;
    s32 idx;
    s16 specialCount;
    s16 connected;
    s16 cellIdx;
    s32 v;
    s32 swingSteps;
    s32 angle;

    specialCount = 0;
    if (*(s32 *)&ball->pos == *(s32 *)&ball->tgt) {
        Board *board = ball->x7C;

        if (board->x2C == 1 && (board->x2E & 1)) {
            ball->pos.x += D_8007CD9E[board->x2E & 3];
        } else if (board->x2C == 2 && (board->x2E & 1)) {
            ball->pos.x += D_8007CDA6[board->x2E & 0xF];
        }
        ball->x46 = 0;
        ball->x7C->x30 = 1;
        ball->x7C->x20->x40 = 1;
        for (idx = 0; idx < 6; idx++) {
            special = findAdjacentSpecialBall(ball, ball->x7C, idx);
            if (special != NULL) {
                clearBoardCell(ball->x7C, special);
                special->vt->f24(special, 9);
                specialCount++;
                special->pos.x -= 0x20;
                special->pos.y -= 0x20;
                special->x68 |= 0x1000;
                scene->vt->f8(scene, special);
            }
        }
        if (specialCount != 0) {
            ball->x7C->vt->f40(ball->x7C, scene, ball->x60);
            ball->x7C->vt->f2C(ball->x7C);
            ball->x7C->vt->f30(ball->x7C);
            ball->x7C->x34 = -1;
            ball->x7C->vt->f34(ball->x7C, scene, 1);
            ball->x7C->x34 = 3;
            ball->x7C->vt->f38(ball->x7C);
            scene->x18->vt->f8(scene->x18, 0x17);
            ball->x7C->vt->f44(ball->x7C);
            ball->x7C->x2A |= 0x400;
            return;
        }
        ball->x7C->x34 = connected = countConnectedBalls(ball, ball->x7C);
        if (connected >= 3) {
            connected = ball->x7C->x34;
            ball->x7C->vt->f28(ball->x7C, scene);
            ball->x7C->vt->f2C(ball->x7C);
            ball->x7C->vt->f30(ball->x7C);
            ball->x7C->vt->f34(ball->x7C, scene, 1);
            ball->x7C->vt->f38(ball->x7C);
            ball->x7C->x2A |= 0x400;
            if (connected == 3 && ball->x7C->xC4 != 0 && (u16)(scene->x18->x9C - 1) < 2) {
                for (idx = 0; idx < 3; idx++) {
                    dropPos.x = droppedBalls[idx]->pos.x + 0x10;
                    dropPos.y = droppedBalls[idx]->pos.y + 0x10;
                    scene->vt->f8(scene, allocBall(ball->x7C->x250, &dropPos, ball->x7C->x1DC - 1));
                }
            }
        } else {
            if (ball->x60 == 9) {
                ball->vt->f24(ball, 8);
                ball->pos.x -= 0x20;
                ball->pos.y -= 0x20;
                cellPos = ball->x7C->x90;
                if (cellPos.x != -1) {
                    cellIdx = ball->x7C->vt->f3C(ball->x7C, scene, &cellPos);
                } else {
                    cellIdx = -1;
                }
                clearBoardCell(ball->x7C, ball);
                scene->vt->f8(scene, ball);
                ball->x7C->vt->f40(ball->x7C, scene, cellIdx);
                ball->x7C->vt->f2C(ball->x7C);
                ball->x7C->vt->f30(ball->x7C);
                ball->x7C->vt->f34(ball->x7C, scene, 1);
                ball->x7C->vt->f38(ball->x7C);
                scene->x18->vt->f8(scene->x18, 0x17);
                ball->x68 = 0x1000;
            } else if (ball->x60 == 0xE) {
                ball->vt->f24(ball, 8);
                ball->pos.x -= 0x20;
                ball->pos.y -= 0x20;
                ball->x7C->vt->f2C(ball->x7C);
                ball->x7C->vt->f30(ball->x7C);
                ball->x7C->vt->f34(ball->x7C, scene, 1);
                ball->x7C->vt->f38(ball->x7C);
                scene->x18->vt->f8(scene->x18, 0x17);
                ball->x68 = 0x1000;
            } else {
                ball->x7C->xCC[0]->x8 = ball->pos.x;
                ball->x7C->xCC[0]->xA = ball->pos.y;
                ball->x7C->xCC[1]->x8 = ball->pos.x;
                ball->x7C->xCC[1]->xA = ball->pos.y;
                ball->x7C->xCC[2]->x8 = ball->pos.x;
                ball->x7C->xCC[2]->xA = ball->pos.y;
                ball->x7C->xCC[3]->x8 = ball->pos.x;
                ball->x7C->xCC[3]->xA = ball->pos.y;
                ball->x7C->xCC[4]->x8 = ball->pos.x;
                ball->x7C->xCC[4]->xA = ball->pos.y;
                ball->x7C->xCC[5]->x8 = ball->pos.x;
                ball->x7C->xCC[5]->xA = ball->pos.y;
                ball->x7C->xE4 = 1;
                ball->x68 = 0x100;
            }
            resetBoardBallState(ball->x7C);
            ball->x7C->x2A |= 0x400;
        }
        ball->x7C->vt->f44(ball->x7C);
    } else if (ball->x46 == 2) {
        if (ball->pos.x < ball->tgt.x) {
            ball->pos.x++;
        } else if (ball->pos.x > ball->tgt.x) {
            ball->pos.x--;
        }
        if (ball->pos.y < ball->tgt.y) {
            ball->pos.y++;
        } else if (ball->pos.y > ball->tgt.y) {
            ball->pos.y--;
        }
    } else if ((swingSteps = ball->x8C) != 0) {
        angle = ball->x8A;
        if (swingSteps < 0) {
            angle--;
        } else {
            angle++;
        }
        ball->x8A = angle;
        if (swingSteps < 0) {
            swingSteps++;
        } else {
            swingSteps--;
        }
        ball->x8C = swingSteps;
        ball->pos.x = ball->x8E;
        ball->pos.y = ball->x90;
        ball->pos.x += lookupCosTable(ball->x8A << 4) >> 8;
        ball->pos.y += lookupSinTable(ball->x8A << 4) >> 8;
    } else {
        ball->pos.x = ball->tgt.x;
        ball->pos.y = ball->tgt.y;
    }
}

