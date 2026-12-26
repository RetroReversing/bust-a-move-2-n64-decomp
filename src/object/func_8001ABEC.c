#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct ObjVT { u8 p0[4]; void (*destroy)(); } ObjVT;
typedef struct AudioVT { u8 p0[8]; void (*playSfx)(); } AudioVT;
typedef struct GameVT { u8 p0[0xC]; void (*onBallStuck)(); } GameVT;
typedef struct Audio { AudioVT *vt; u8 p4[0x98]; s16 mode; } Audio;
typedef struct Obj { ObjVT *vt; u8 p4[0x5C]; s16 kind; } Obj;
typedef struct Sprite { u8 p0[0x28]; s16 animState; } Sprite;
typedef struct Cell { Obj *obj; s16 kind; s16 pad; } Cell;
typedef struct GridPos { s16 col, row; } GridPos;
typedef struct PathNode { s8 col, row; s16 t; } PathNode;
typedef struct PathStep { u8 col, row; s8 dx, dy; } PathStep;
typedef struct WallLimits { s16 left, right, ceiling, x6; } WallLimits;
typedef struct Game { GameVT *vt; } Game;
typedef struct Ball {
    ObjVT *vt;
    s32 flightTime;
    u8 p8[0x10];
    Sprite *sprite;
    u8 p1C[0xC];
    s16 posX;
    s16 posY;
    u8 p2C[0x14];
    s16 velX;
    u8 p42[4];
    s16 state;
    s32 x48;
    u8 p4C[0xC];
    s16 drawX;
    s16 drawY;
    u8 p5C[4];
    s16 kind;
    u8 p62[2];
    GridPos gridPos;
    u8 p68[0x18];
    PathNode *path;
    PathStep *pathStep;
    u8 p88[2];
    s16 dirX;
    s16 dirY;
    s16 hitX;
    s16 hitY;
} Ball;
typedef struct Board {
    u8 p0[0x18];
    Audio *audio;
    s16 ceilingDrop;
    u8 p1E[0x72];
    GridPos snap;
    u8 p94[0x2C];
    Cell *cells;
    u8 pC4[0x30];
    u8 cellStride;
    u8 pF5[0xE7];
    s16 stage;
} Board;
extern s16 D_8007D560[];
extern WallLimits D_8007D530[][2];
void findSnapTarget(Board *, Ball *);

#define CELL_SCREEN_X(D, o, c, r) { s16 _r; s16 x = (c) * 16; s16 *tbl = D_8007D560; s16 *base = &tbl[(o)->stage]; u32 k = (u8)((o)->cellStride / 17) * 72; s32 v = *base; if (((o)->ceilingDrop ^ (r)) & 1) { _r = (v + 8) + x - (k + 0x40); } else _r = x + v - (k + 0x40); D = _r; }
#define CELL(o, c, r) (&((o)->cells + (c))[(r) * (o)->cellStride])

/* Advances a flying ball along its precomputed path. It sticks to the first occupied cell it reaches
   (kind 14 balls clear that cell instead), bounces off the side walls, and sticks at the ceiling. */
void func_8001ABEC(Board *board, Ball *ball, Game *game) {
    PathNode *node;
    PathStep *step;
    s32 now;
    Cell *cell;
    WallLimits *edge;
    s16 ceilingY;

    node = ball->path;
    now = ball->flightTime;
    step = ball->pathStep;
    while (now >= node->t) {
        if (node->col < 0) {
            break;
        }
        cell = CELL(board, node->col, node->row);
        if (cell->obj != 0) {
            if (ball->kind == 14) {
                cell->obj->vt->destroy(cell->obj);
                cell->obj = 0;
            } else {
                cell = CELL(board, step->col, step->row);
                cell->obj = (Obj *)ball;
                cell->kind = ball->kind;
                ball->gridPos.col = step->col;
                ball->gridPos.row = step->row;
                ball->sprite->animState = 4;
                game->vt->onBallStuck(game, ball);
                ball->state = 3;
                CELL_SCREEN_X(ball->drawX, board, step->col, step->row);
                ball->drawY = step->row * 14 - 0x58;
                ball->dirX = step->dx;
                ball->dirY = step->dy;
                CELL_SCREEN_X(ball->hitX, board, node->col, node->row);
                ball->hitY = node->row * 14 - 0x58;
                if (CELL(board, node->col, node->row)->obj->kind == 10 || CELL(board, node->col, node->row)->obj->kind == 12) {
                    findSnapTarget(board, ball);
                    return;
                }
                board->snap.col = node->col;
                board->snap.row = node->row;
                return;
            }
        }
        node++;
        step++;
    }
    ball->path = node;
    ball->pathStep = step;
    if (board->audio->mode == 0 || board->audio->mode >= 3) {
        ceilingY = board->ceilingDrop * 14 + D_8007D530[board->stage][(u8)(board->cellStride / 17)].ceiling;
    } else {
        ceilingY = D_8007D530[board->stage][(u8)(board->cellStride / 17)].ceiling;
    }
    if (ball->posX <= D_8007D530[board->stage][(u8)(board->cellStride / 17)].left) {
        if (ball->velX < 0) {
            board->audio->vt->playSfx(board->audio, 3);
            ball->posX = (u16)D_8007D530[board->stage][(u8)(board->cellStride / 17)].left * 2 - ball->posX;
            ball->velX *= -1;
            ball->x48 = -ball->x48 + 1;
        }
    } else if (ball->posX >= D_8007D530[board->stage][(u8)(board->cellStride / 17)].right) {
        board->audio->vt->playSfx(board->audio, 3);
        ball->posX = (u16)D_8007D530[board->stage][(u8)(board->cellStride / 17)].right * 2 - ball->posX;
        ball->velX *= -1;
        ball->x48 = -ball->x48;
    }
    if (ball->posY <= ceilingY) {
        board->audio->vt->playSfx(board->audio, 3);
        ball->posY = ceilingY;
        ball->state = 2;
        CELL_SCREEN_X(ball->drawX, board, step->col, step->row);
        ball->drawY = ball->posY;
        game->vt->onBallStuck(game, ball);
        cell = CELL(board, step->col, step->row);
        cell->obj = (Obj *)ball;
        cell->kind = ball->kind;
        ball->gridPos.col = step->col;
        ball->gridPos.row = step->row;
        ball->sprite->animState = 4;
        board->snap.col = -1;
        board->snap.row = -1;
    }
}

