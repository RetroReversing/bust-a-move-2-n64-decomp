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

M2C_UNK spawnNumberLabels(s32, s32, M2C_UNK, s16);      /* extern */
s32 allocGameMemory(M2C_UNK);                         /* extern */

/* Allocates a 0x50-byte popup object and draws the score digits into the display list. */ s32 spawnScorePopup(s32 displayList, M2C_UNK score, s16 kind) {
    s32 popup;

    popup = allocGameMemory(0x50);
    spawnNumberLabels(popup, displayList, score, kind);
    return popup;
}

