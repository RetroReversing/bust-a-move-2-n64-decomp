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

M2C_UNK initPlacedSpriteObject(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
s32 allocGameMemory(M2C_UNK);                         /* extern */

/* Allocates a 0x50-byte sprite object and places it on a table-driven position in the given row and column. */ s32 createPlacedSpriteObject(s32 frame, M2C_UNK param, M2C_UNK row, s32 col) {
    s32 obj;

    obj = allocGameMemory(0x50);
    initPlacedSpriteObject(obj, frame, param, row, col);
    return obj;
}

