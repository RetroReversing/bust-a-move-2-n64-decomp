#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns the grid cell up-right of pos in the offset hex grid (row parity shifts the column), or 0 if it is off the grid. */ s32 getNeighborUpRight(void *grid, void *pos) {
    s16 row;
    s32 col;
    s32 upRow;
    u8 colCount;

    row = M2C_FIELD(pos, s16 *, 2);
    colCount = M2C_FIELD(grid, u8 *, 0xF4);
    col = M2C_FIELD(pos, s16 *, 0) + ((row + (M2C_FIELD(grid, u16 *, 0x1C) & 1)) & 1);
    upRow = row - 1;
    if (((colCount - 1) < col) || (upRow < 0)) {
        return 0;
    }
    return *(s32 *)((upRow * colCount * 8) + ((col * 8) + M2C_FIELD(grid, s32 *, 0xC0)));
}

