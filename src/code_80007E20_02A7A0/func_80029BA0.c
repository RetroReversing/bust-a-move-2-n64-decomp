#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    void *ball;
    s32 pad4;
} Cell29BA0;

typedef struct {
    u8 pad0[0x98];
    void *u98;
    void *u9C;
    void *uA0;
    void *uA4;
    void *uA8;
    void *uAC;
    void *uB0;
    void *uB4;
    void *uB8;
    void *uBC;
    Cell29BA0 *grid;
    u8 padC4[0x8];
    void *uCC[6];
    u8 padE4[0x10];
    u8 w;
    u8 padF5[0x3];
    void *uF8;
    void *uFC;
    void *u100;
    void *u104;
    void *u108;
    void *u10C;
    void *u110;
    void *u114;
    void *u118;
    void *u11C;
    void *u120;
    void *u124;
    void *u128;
    u8 pad12C[0x88];
    void *u1B4;
    void *u1B8;
    u8 pad1BC[0x4];
    void *u1C0;
    void *u1C4;
    void *u1C8;
    void *u1CC;
    void *u1D0;
    void *u1D4;
    u8 pad1D8[0x8];
    void *u1E0[23];
    void *u23C;
    u8 pad240[0x4];
    void *u244;
    void *u248;
} Obj29BA0;

void freeGameBlock(void *arg0);
void freeSpriteObject(void *arg0);
void freeBall(void *arg0);
void freeGameMemory(void *arg0);
void func_8001B208(Obj29BA0 *arg0);

/* Frees everything setupBoard allocated for a board: sprites, the ball grid and the board itself. */ void func_80029BA0(Obj29BA0 *board) {
    s32 i;
    s32 j;

    for (i = 0; i < 23; i++) {
        freeGameBlock(board->u1E0[i]);
    }
    freeSpriteObject(board->u244);
    freeSpriteObject(board->u248);
    freeSpriteObject(board->u1D4);
    freeSpriteObject(board->u1C0);
    freeSpriteObject(board->u1C4);
    freeGameBlock(board->u1C8);
    freeGameBlock(board->u1CC);
    freeGameBlock(board->u1D0);
    freeGameBlock(board->u1B8);
    freeSpriteObject(board->u1B4);
    freeSpriteObject(board->u128);
    freeSpriteObject(board->u124);
    freeSpriteObject(board->u120);
    freeSpriteObject(board->u11C);
    freeSpriteObject(board->u118);
    freeSpriteObject(board->u114);
    freeSpriteObject(board->u110);
    freeSpriteObject(board->u10C);
    freeSpriteObject(board->u108);
    freeSpriteObject(board->u104);
    freeSpriteObject(board->u100);
    freeSpriteObject(board->uFC);
    freeSpriteObject(board->uF8);
    freeSpriteObject(board->u23C);
    if (board->grid != NULL) {
        for (i = 0; i < board->w; i++) {
            for (j = 0; j < 13; j++) {
                if ((board->grid + i)[j * board->w].ball != NULL) {
                    freeBall((board->grid + i)[j * board->w].ball);
                }
            }
        }
    }
    for (i = 0; i < 6; i++) {
        freeGameBlock(board->uCC[i]);
    }
    freeGameBlock(board->uBC);
    freeGameBlock(board->uB8);
    freeGameBlock(board->uB0);
    freeGameBlock(board->uB4);
    freeGameBlock(board->uA8);
    freeGameBlock(board->uAC);
    freeGameBlock(board->uA0);
    freeGameBlock(board->u98);
    freeGameBlock(board->uA4);
    freeGameBlock(board->u9C);
    if (board->grid != NULL) {
        freeGameMemory(board->grid);
    }
    func_8001B208(board);
}

