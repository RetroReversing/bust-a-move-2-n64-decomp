#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 a, b; } GridCell;
typedef struct { s16 x, y; } GridPos;
typedef struct {
    u8 pad0[0x1C];
    u16 flags;
    u8 pad1[0xA2];
    GridCell *cells;
    u8 pad2[0x30];
    u8 width;
} Grid;

/* Returns the a field of the up-left neighbour of pos on the hex grid. Odd rows are offset by half a cell,
   and the row parity bit in flags decides which way. Returns 0 when that neighbour is off the grid. */
s32 getNeighborUpLeft(Grid *grid, GridPos *pos) {
    s32 rowShift = (grid->flags & 1) + 1;
    s32 x = pos->x - ((pos->y + rowShift) & 1);
    s32 y = pos->y - 1;
    if (x < 0 || y < 0) return 0;
    return (grid->cells + x)[y * grid->width].a;
}

