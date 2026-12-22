#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to stepBoardClearSweep (matched), with its names changed by decompdecomp */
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

void stepBoardSweep(Board *arg0) {
    s32 i;
    s32 j;

    if (arg0->unkC8 < 13) {
        for (;;) {
            arg0->unkC6--;
            if (arg0->unkC6 < 0) {
                arg0->unkC6 = arg0->unkF4 - 1;
                arg0->unkC8--;
                if (arg0->unkC8 < 0) {
                    arg0->unk28 = 2;
                    arg0->unk18->methods->unk8(arg0->unk18, 0x16);
                    arg0->unk20->unk48 |= 0x20;
                    return;
                }
            }
            if (CELL(arg0, arg0->unkC6, arg0->unkC8) != 0) {
                CELL(arg0, arg0->unkC6, arg0->unkC8)->unk18->unk28 = 1;
                CELL(arg0, arg0->unkC6, arg0->unkC8)->unk68 = 0x100000;
                CELL(arg0, arg0->unkC6, arg0->unkC8)->methods->unk24(CELL(arg0, arg0->unkC6, arg0->unkC8), 5);
                CELL(arg0, arg0->unkC6, arg0->unkC8)->unk34 = 0;
                return;
            }
        }
    }
    if (arg0->unkC8 == 0x34) {
        arg0->unk20->unk90->methods->unk24(arg0->unk20->unk90, 9);
        arg0->unk20->unk84->unk18->unk4 = 0x80000000;
        arg0->unk20->unk88->unk18->unk4 = 0x80000000;
        arg0->unk20->unk40 = 1;
        for (i = 0; i < arg0->unkF4; i++) {
            for (j = 0; j < 13; j++) {
                if (CELL(arg0, i, j) != 0) {
                    CELL(arg0, i, j)->unk18->unk28 = 1;
                }
            }
        }
    }
    arg0->unkC8--;
}

