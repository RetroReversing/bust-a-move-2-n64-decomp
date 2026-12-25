#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[8]; u8 *p; } PR_Cursor;

/* Reads a big-endian 32-bit word from the cursor and advances the cursor by four bytes. */
s32 read32(PR_Cursor *cursor) {
    u8 b0, b1, b2, b3;

    b0 = *cursor->p++;
    b1 = *cursor->p++;
    b2 = *cursor->p++;
    b3 = *cursor->p++;
    return (b0 << 24) | (b1 << 16) | (b2 << 8) | b3;
}
