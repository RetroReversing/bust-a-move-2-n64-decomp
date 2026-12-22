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

M2C_UNK fillObjRow(s32, s32, s32);               /* extern */

/* Fills the 64 rows of 0x20 bytes at obj+0xB8, each from the layer's row table entry picked by its index at 0x2C. */
void func_80056294(void *obj, void *layer) {
    s16 count;
    s32 *rowDst;
    s32 rowPtr;
    s32 idx;

    count = 0x40;
    rowDst = M2C_FIELD(obj, s32 *, 0xB8);
    do {
        rowPtr = (s32)rowDst;
        rowDst = (s32 *)((s8 *)rowDst + 0x20);
        idx = M2C_FIELD(layer, s32 *, 0x2C);
        fillObjRow(rowPtr, M2C_FIELD(((idx * 4) + layer), s32 *, 0x1C), idx);
        count -= 1;
    } while (count > 0);
}

