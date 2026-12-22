#include "common_local_source_201863463046.h"

typedef struct { u8 p0[0x2A]; s16 x2A; u8 p2C[0x40]; s16 x6C; s16 x6E; u32 x70; } Obj;
s32 stepFallingBall(Obj *p) {
    if (p->x6E != 0) {
        p->x6E--;
        return 0;
    }
    p->x70 += 0x300;
    p->x6C += p->x70 >> 12;
    p->x70 &= 0xFFF;
    return (p->x2A += p->x6C) > 0x82;
}
