#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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

/* Looks up the two size bytes for a field in the board layout table and copies them to out[0] and out[1]. */
void getFieldSize(void *layout, void *out) {
    s32 table;
    void *entry;

    table = M2C_FIELD(layout, s32 *, 4);
    entry = table + M2C_FIELD(((M2C_FIELD(layout, s16 *, 0xC) * 4) + table), s32 *, 8);
    M2C_FIELD(out, u8 *, 0) = (u8) M2C_FIELD(entry, u8 *, 4);
    M2C_FIELD(out, u8 *, 1) = (u8) M2C_FIELD(entry, u8 *, 5);
}

