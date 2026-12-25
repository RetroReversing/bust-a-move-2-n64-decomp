#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Walks two zero-terminated name strings and returns 1 when a character differs. The final
   check compares the pointers with NULL, not the terminators, so it returns 1 even when the
   strings match. */
s32 compareNameStrings(u8 *a, u8 *b) {
    while (*a != 0 && *b != 0) {
        if (*a != *b) {
            return 1;
        }
        a++;
        b++;
    }
    if (a == NULL && b == NULL) {
        return 0;
    }
    return 1;
}
