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

/* Resets a CPU player's column search: starts the scan at column -60 with no best
 * score yet (best height and slot set to 0x7FFF), and returns the search state to 0.
 * Fields: 0x1C search column, 0x1E best score, 0x20 best height, 0x22 best slot,
 * 0x26 search state. */
void aiResetSearch(void *ai) {
    M2C_FIELD(ai, s16 *, 0x1C) = -0x3C;
    M2C_FIELD(ai, s16 *, 0x1E) = 0;
    M2C_FIELD(ai, s16 *, 0x22) = 0x7FFF;
    M2C_FIELD(ai, s16 *, 0x20) = 0x7FFF;
    M2C_FIELD(ai, s16 *, 0x26) = 0;
}
