#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Partial candidate from function #73014445713 in project #17; rechecked locally. */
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

s32 osDisableInt();                                /* extern */
M2C_UNK osRestoreInt(s32);                         /* extern */
M2C_UNK piReadBlock(M2C_UNK, s32, s32);           /* extern */
s32 dd64Command(M2C_UNK, s32, u32, M2C_UNK);      /* extern */

/* Reads up to `remaining` bytes from the 64DD starting at startSector into dest, in chunks of at most 0x8000 bytes, with interrupts off. Returns the number of bytes read. */
s32 func_80059C4C(s32 startSector, s32 dest, u32 remaining) {
    s32 total;
    s32 savedInt;
    s32 got;
    u32 chunk;

    savedInt = osDisableInt();
    total = 0;
    while (remaining != 0) {
        chunk = remaining;
        if (remaining > 0x8000) {
            chunk = 0x8000;
        }
        do { got = dd64Command(0x505, startSector, chunk, 0); } while (0);
        if (got == 0) {
            osRestoreInt(savedInt); return total;
        }
        piReadBlock(0xB1FF0000, dest, got);
        dest += got;
        remaining -= got;
        total += got;
    }
    osRestoreInt(savedInt);
    return total;
}
