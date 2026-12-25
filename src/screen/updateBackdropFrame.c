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

M2C_UNK wrapAnimCounters(s32, s32, s32);               /* extern */
M2C_UNK updateBackdropGrid(s32, s32, s32);               /* extern */

/* Per-frame backdrop update: moves the grid to this frame's offset, then steps the animation counters. */
void updateBackdropFrame(void *bg, void *scroll) {
    s32 frame;
    s32 frameAfter;

    frame = M2C_FIELD(scroll, s32 *, 0x2C);
    updateBackdropGrid(M2C_FIELD(bg, s32 *, 0x30), M2C_FIELD(((frame * 4) + scroll), s32 *, 0x1C), frame);
    frameAfter = M2C_FIELD(scroll, s32 *, 0x2C);
    wrapAnimCounters(M2C_FIELD(bg, s32 *, 0x2C), M2C_FIELD(((frameAfter * 4) + scroll), s32 *, 0x1C), frameAfter);
}

