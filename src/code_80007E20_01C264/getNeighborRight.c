#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef struct { s32 a; s32 b; } Cell;
/* Returns the entry right of pos (col, row) in the grid, or 0 at the right edge. */ s32 getNeighborRight(void *grid, s16 *pos) {
    s32 gridWidth = F(u8, grid, 0xF4);
    s32 col = pos[0];
    if (col == gridWidth - 1) {
        return 0;
    }
    return (F(Cell *, grid, 0xC0) + col)[pos[1] * gridWidth + 1].a;
}

