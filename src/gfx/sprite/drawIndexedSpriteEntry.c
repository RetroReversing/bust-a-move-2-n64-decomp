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

M2C_UNK drawSpriteString(s32, s32, s32);               /* extern */
M2C_UNK drawSpriteObject(s32, s32, s32);               /* extern */

/* Draws one entry of an indexed sprite menu: its object and its label, using the entry value that table[index] holds. */
void drawIndexedSpriteEntry(void *entry, void *table) {
    s32 index;
    s32 value;

    index = M2C_FIELD(table, s32 *, 0x2C);
    value = M2C_FIELD(((index * 4) + table), s32 *, 0x1C);
    drawSpriteObject(M2C_FIELD(entry, s32 *, 0x2C), value, index);
    drawSpriteString(M2C_FIELD(entry, s32 *, 0x30), value, index);
}

