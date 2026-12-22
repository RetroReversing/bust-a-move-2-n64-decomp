#include "common.h"

/* identical to func_8002C13C (matched), with its names changed by decompdecomp */
/* identical to func_8001FB2C (matched), with its names changed by decompdecomp */
typedef struct { u16 x, y; } V;
typedef struct { char pad0[0xA]; u16 unkA; char padC[0x1C]; u16 unk28; } Ball;
typedef struct { s16 x, y; } Vel;
typedef struct {
    char pad0[0xEC]; s16 unkEC; s16 unkEE; char padF0[8]; Ball *unkF8[13]; Vel unk12C[13]; s16 unk160[13]; Vel unk17A[13];
} Board;

void func_8002F99C(Board *arg0) {
    s32 i;

    for (i = 0; i < 13; i++) {
        if (arg0->unk160[i] == 0) {
            V t;
            t.x = arg0->unkF8[i]->unk28;
            t.y = arg0->unkF8[i]->unkA;
            if ((s16) t.y >= 0x19) {
                arg0->unk12C[i].x += arg0->unk17A[i].x;
                arg0->unk12C[i].y -= arg0->unk17A[i].y;
                arg0->unkF8[i]->unk28 += arg0->unk12C[i].x >> 12;
                arg0->unkF8[i]->unkA += arg0->unk12C[i].y >> 12;
                arg0->unk12C[i].x &= 0xFFF;
                arg0->unk12C[i].y &= 0xFFF;
                arg0->unk17A[i].y += 0x264;
            } else if (i == 12) {
                arg0->unkEC = 0;
                arg0->unkEE = 5;
            }
        } else {
            arg0->unk160[i]--;
        }
    }
}
