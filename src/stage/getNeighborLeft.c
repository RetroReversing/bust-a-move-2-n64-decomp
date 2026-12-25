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

/* Returns the cell one column left of coord on the board, or 0 when coord is in column 0. */ s32 getNeighborLeft(void *board, void *coord) {
    s16 col;
    s32 neighbour;

    col = M2C_FIELD(coord, s16 *, 0);
    neighbour = 0;
    if (col != 0) {
        neighbour = M2C_FIELD(((M2C_FIELD(coord, s16 *, 2) * M2C_FIELD(board, u8 *, 0xF4) * 8) + ((col * 8) + M2C_FIELD(board, s32 *, 0xC0))), s32 *, -8);
    }
    return neighbour;
}

