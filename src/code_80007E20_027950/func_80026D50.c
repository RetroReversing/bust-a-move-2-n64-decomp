#include "common.h"

/* identical to func_80022744 (matched), with its names changed by decompdecomp */
typedef struct Ball Ball;
typedef struct { char pad0[0x24]; void (*unk24)(Ball *, s32); } Methods;
struct Ball { Methods *methods; };
typedef struct { Ball *ball; s32 unk4; } Cell;
typedef struct { char pad0[0xC0]; Cell *unkC0; char padC4[0x30]; u8 unkF4; } Board;

void func_80026D50(Board *arg0, s32 arg1, s16 arg2) {
    s32 i;
    s32 j;
    s16 col;

    if (arg2 < 0x21) {
        col = arg2 / 4;
        for (i = 0; i < 13; i++) {
            for (j = col; j < arg0->unkF4; j++) {
                Ball *ball = (arg0->unkC0 + j)[i * arg0->unkF4].ball;
                if (ball != 0) {
                    ball->methods->unk24(ball, 6);
                }
            }
        }
    }
}
