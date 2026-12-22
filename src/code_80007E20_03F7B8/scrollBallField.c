#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0xA]; s16 unkA; char padC[0x1C]; s16 unk28; } Ball;
typedef struct { char pad0[4]; u32 unk4; char pad8[0x20]; s16 unk28; char pad2A[2];
    Ball *r0[2][5]; Ball *r1[2][5]; Ball *r2[2][5]; Ball *r3[3][2]; Ball *r4[2][5]; Ball *r5[2][5]; } Obj;

#define movePos(p, dx, dy) ((p)->unk28 += dx, (p)->unkA += dy)

/* Scrolls the ball rows of a field upward by one unit per step, resets the field's scroll position once its timer passes 0x500. */ void scrollBallField(Obj *field) {
    s32 i, k;

    field->unk4 += 2;
    if (field->unk4 - 1 > 0x500) {
        field->unk28 = 0;
    }
    for (i = 0; i < 2; i++) {
        for (k = 0; k < 5; k++) {
            movePos(field->r4[i][k], 0, -1);
            movePos(field->r2[i][k], 0, -1);
            movePos(field->r1[i][k], 0, -1);
            movePos(field->r0[i][k], 0, -1);
            movePos(field->r5[i][k], 0, -1);
        }
        movePos(field->r3[2][i], 0, -1);
        movePos(field->r3[1][i], 0, -1);
        movePos(field->r3[0][i], 0, -1);
    }
}

