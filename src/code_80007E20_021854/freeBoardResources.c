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
    void *u24C;
    void *u250;
} Obj29BA0;

void freeGameBlock(void *arg0);
void freeSpriteObject(void *arg0);
void freeObjectChildList(void *arg0);
void freeBall(void *arg0);
void freeGameMemory(void *arg0);
void freeObjectSlots(Obj29BA0 *arg0);

/* Frees everything a board owns: its balls, the ball grid, and its sprite and effect lists, then the board itself. */ void freeBoardResources(Obj29BA0 *board) {
    s32 col;
    s32 row;

    freeObjectChildList(board->u250);
    freeSpriteObject(board->u1D4);
    freeSpriteObject(board->u1C0);
    freeSpriteObject(board->u1C4);
    freeGameBlock(board->u1C8);
    freeGameBlock(board->u1CC);
    freeGameBlock(board->u1D0);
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
    if (board->grid != NULL) {
        for (col = 0; col < board->w; col++) {
            for (row = 0; row < 13; row++) {
                if ((board->grid + col)[row * board->w].ball != NULL) {
                    freeBall((board->grid + col)[row * board->w].ball);
                }
            }
        }
    }
    for (col = 0; col < 6; col++) {
        freeGameBlock(board->uCC[col]);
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
    freeObjectSlots(board);
}

