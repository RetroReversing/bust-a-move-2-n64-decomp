#include "common.h"

/* Fills the 15-entry offset table with -2 through 12 and returns the entry count (15). */
s32 fillOffsetTable(s32 *table) {
    s32 *cursor;
    s32 i;

    cursor = table;
    i = 0;
    do {
        *cursor = i - 2;
        i += 1;
        cursor += 1;
    } while (i < 0xF);
    return 0xF;
}
