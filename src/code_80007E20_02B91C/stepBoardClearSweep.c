#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; char pad8[0x20]; s16 unk28; } Sprite;
typedef struct Ball Ball;
typedef struct { char pad0[8]; void (*unk8)(void *, s32); char padC[0x18]; void (*unk24)(Ball *, s32); } Methods;
struct Ball { Methods *methods; char pad4[0x14]; Sprite *unk18; char pad1C[0x18]; s16 unk34; char pad36[0x32]; s32 unk68; };
typedef struct { Ball *ball; s32 unk4; } Cell;
typedef struct { char pad0[0x40]; s16 unk40; char pad42[6]; u16 unk48; char pad4A[0x3A]; Ball *unk84; Ball *unk88; char pad8C[4]; Ball *unk90; } Owner;
typedef struct {
    char pad0[0x18]; Ball *unk18; char pad1C[4]; Owner *unk20; char pad24[4]; s16 unk28; char pad2A[0x96]; Cell *unkC0; char padC4[2];
    s16 unkC6; s16 unkC8; char padCA[0x2A]; u8 unkF4;
} Board;

#define CELL(b, x, y) ((b)->unkC0 + (x))[(y) * (b)->unkF4].ball

/* Advances the end-of-stage board clear: after a short delay, pops one filled cell per call scanning from the bottom row up, then finishes the sweep and flags the owner; at row 0x34 it sets up the sweep's start state. */ void stepBoardClearSweep(Board *board) {
    s32 col;
    s32 row;

    if (board->unkC8 < 13) {
        for (;;) {
            board->unkC6--;
            if (board->unkC6 < 0) {
                board->unkC6 = board->unkF4 - 1;
                board->unkC8--;
                if (board->unkC8 < 0) {
                    board->unk28 = 2;
                    board->unk18->methods->unk8(board->unk18, 0x16);
                    board->unk20->unk48 |= 0x20;
                    return;
                }
            }
            if (CELL(board, board->unkC6, board->unkC8) != 0) {
                CELL(board, board->unkC6, board->unkC8)->unk18->unk28 = 1;
                CELL(board, board->unkC6, board->unkC8)->unk68 = 0x100000;
                CELL(board, board->unkC6, board->unkC8)->methods->unk24(CELL(board, board->unkC6, board->unkC8), 5);
                CELL(board, board->unkC6, board->unkC8)->unk34 = 0;
                return;
            }
        }
    }
    if (board->unkC8 == 0x34) {
        board->unk20->unk90->methods->unk24(board->unk20->unk90, 9);
        board->unk20->unk84->unk18->unk4 = 0x80000000;
        board->unk20->unk88->unk18->unk4 = 0x80000000;
        board->unk20->unk40 = 1;
        for (col = 0; col < board->unkF4; col++) {
            for (row = 0; row < 13; row++) {
                if (CELL(board, col, row) != 0) {
                    CELL(board, col, row)->unk18->unk28 = 1;
                }
            }
        }
    }
    board->unkC8--;
}

