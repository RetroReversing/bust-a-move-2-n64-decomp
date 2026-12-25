#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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
