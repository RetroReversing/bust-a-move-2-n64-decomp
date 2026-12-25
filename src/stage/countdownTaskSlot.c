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

/* Counts down one slot's timer; when it reaches zero, moves the slot's state to 1. */ void countdownTaskSlot(s32 task, s32 slot) {
    u16 remaining;
    void *slotFields;

    slotFields = (slot * 2) + task;
    remaining = M2C_FIELD(slotFields, u16 *, 0x5C) - 1;
    M2C_FIELD(slotFields, u16 *, 0x5C) = remaining;
    if ((remaining << 0x10) == 0) {
        M2C_FIELD(slotFields, u16 *, 0x5C) = 0U;
        M2C_FIELD(slotFields, s16 *, 0x58) = 1;
    }
}

