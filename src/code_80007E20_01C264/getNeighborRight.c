#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef struct { s32 a; s32 b; } Cell;
s32 getNeighborRight(void *arg0, s16 *arg1) {
    s32 w = F(u8, arg0, 0xF4);
    s32 x = arg1[0];
    if (x == w - 1) {
        return 0;
    }
    return (F(Cell *, arg0, 0xC0) + x)[arg1[1] * w + 1].a;
}

