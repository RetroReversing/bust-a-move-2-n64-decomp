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

/* Clears one 8-byte board cell at grid position pos for a ball swept through the grid; same body as clearBoardCell. */ void clearSweptBallCell(void *board, void *pos) {
    void *cell;

    *(s32 *)((M2C_FIELD(pos, s16 *, 0x66) * M2C_FIELD(board, u8 *, 0xF4) * 8) + ((M2C_FIELD(pos, s16 *, 0x64) * 8) + M2C_FIELD(board, s32 *, 0xC0))) = 0;
    cell = (M2C_FIELD(pos, s16 *, 0x66) * M2C_FIELD(board, u8 *, 0xF4) * 8) + ((M2C_FIELD(pos, s16 *, 0x64) * 8) + M2C_FIELD(board, s32 *, 0xC0));
    M2C_FIELD(cell, s16 *, 6) = 0;
    M2C_FIELD(cell, s16 *, 4) = 0;
}

