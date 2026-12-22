#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Resource Resource;

typedef struct {
    void *f0;
    void *f4;
    void (*f8)(Resource *, s32);
    void *fC[6];
    void (*f24)(Resource *, s32);
} ResourceVT;

struct Resource {
    ResourceVT *vt;
};

typedef struct {
    u8 pad0[0x4];
    s32 u4;
    u8 pad8[0x20];
    s16 u28;
} Sprite;

typedef struct {
    ResourceVT *vt;
    u8 pad4[0x14];
    Sprite *spr;
    u8 pad1C[0xC];
    s16 posX;
    s16 posY;
    u8 pad2C[0x8];
    s16 u34;
    u8 pad36[0x32];
    s32 u68;
} Ball;

typedef struct {
    Ball *ball;
    s16 type;
    s16 aux;
} Cell;

typedef struct {
    u8 pad0[0x18];
    Sprite *spr;
} Actor;

typedef struct {
    u8 pad0[0x40];
    s16 u40;
    u8 pad42[0x42];
    Actor *u84;
    Actor *u88;
    u8 pad8C[0x4];
    Resource *u90;
} Board;

typedef struct {
    u8 pad0[0x18];
    Resource *res;
    u16 rowPhase;
    u8 pad1E[0x2];
    Board *board;
    u8 pad24[0x4];
    s16 state;
    u8 pad2A[0x96];
    Cell *grid;
    u8 padC4[0x2];
    s16 col;
    s16 row;
    u8 padCA[0x2A];
    u8 cols;
} RevealObj;

/* One frame of the board reveal. While rows remain, it places one ball per call (scanning
   from the top row down and right to left) and drops it in with state 5. Once the scan
   runs out it finishes the reveal, and at row 0x34 it sets the board's end state. */
void stepBoardReveal(RevealObj *obj) {
    s32 i;
    s32 j;

    if (obj->row < 13) {
        for (;;) {
            if (--obj->col < 0) {
                obj->col = obj->cols - 1;
                if (--obj->row < 0) {
                    obj->state = 2;
                    obj->res->vt->f8(obj->res, 0x16);
                    return;
                }
            }
            if ((obj->grid + obj->col)[obj->row * obj->cols].ball != NULL) {
                (obj->grid + obj->col)[obj->row * obj->cols].ball->posX = (s16)(((obj->row + (obj->rowPhase & 1)) & 1) * 8 - 0x40) - (u8)(obj->cols / 17) * 72 + obj->col * 16;
                (obj->grid + obj->col)[obj->row * obj->cols].ball->posY = obj->row * 14 - 0x58;
                (obj->grid + obj->col)[obj->row * obj->cols].ball->spr->u28 = 1;
                (obj->grid + obj->col)[obj->row * obj->cols].ball->u68 = 0x100000;
                (obj->grid + obj->col)[obj->row * obj->cols].ball->vt->f24((Resource *)(obj->grid + obj->col)[obj->row * obj->cols].ball, 5);
                (obj->grid + obj->col)[obj->row * obj->cols].ball->u34 = 0;
                return;
            }
        }
    } else {
        if (obj->row == 0x34) {
            obj->board->u90->vt->f24(obj->board->u90, 9);
            obj->board->u84->spr->u4 = 0x80000000;
            obj->board->u88->spr->u4 = 0x80000000;
            obj->board->u40 = 1;
            for (i = 0; i < obj->cols; i++) {
                for (j = 0; j < 13; j++) {
                    if ((obj->grid + i)[j * obj->cols].ball != NULL) {
                        (obj->grid + i)[j * obj->cols].ball->spr->u28 = 1;
                    }
                }
            }
        }
        obj->row--;
    }
}

