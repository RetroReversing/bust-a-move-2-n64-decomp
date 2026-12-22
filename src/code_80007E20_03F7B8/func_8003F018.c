#include "common_local_source_201863463533.h"

typedef struct { char pad0[0xA]; s16 unkA; char padC[0x1C]; s16 unk28; } Ball;
typedef struct { char pad0[4]; u32 unk4; char pad8[0x20]; s16 unk28; char pad2A[2];
    Ball *r0[2][5]; Ball *r1[2][5]; Ball *r2[2][5]; Ball *r3[3][2]; Ball *r4[2][5]; Ball *r5[2][5]; } Obj;

#define movePos(p, dx, dy) ((p)->unk28 += dx, (p)->unkA += dy)

void func_8003F018(Obj *arg0) {
    s32 i, k;

    arg0->unk4 += 2;
    if (arg0->unk4 - 1 > 0x500) {
        arg0->unk28 = 0;
    }
    for (i = 0; i < 2; i++) {
        for (k = 0; k < 5; k++) {
            movePos(arg0->r4[i][k], 0, -1);
            movePos(arg0->r2[i][k], 0, -1);
            movePos(arg0->r1[i][k], 0, -1);
            movePos(arg0->r0[i][k], 0, -1);
            movePos(arg0->r5[i][k], 0, -1);
        }
        movePos(arg0->r3[2][i], 0, -1);
        movePos(arg0->r3[1][i], 0, -1);
        movePos(arg0->r3[0][i], 0, -1);
    }
}
