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

M2C_UNK initScoreScreen(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
s32 allocGameMemory(M2C_UNK);                         /* extern */

/* Allocates a 0x200-byte score screen object, sets it up for the stage, and returns it. */ s32 allocScoreScreen(s32 stage, M2C_UNK cfg, M2C_UNK value, s16 mode) {
    s32 screen;

    screen = allocGameMemory(0x200);
    initScoreScreen(screen, stage, cfg, value, (s32) mode);
    return screen;
}

