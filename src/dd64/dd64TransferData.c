#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Partial candidate from function #73014445714 in project #17; rechecked locally. */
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
M2C_UNK piCopyBuffer(M2C_UNK, s32, u32);           /* extern */
s32 dd64Command(M2C_UNK, s32, u32, M2C_UNK);      /* extern */

/* Transfers data to or from the 64DD in chunks of up to 32 KB with interrupts off, stopping early on a short transfer, and returns the number of bytes moved. */ s32 dd64TransferData(s32 sector, s32 buffer, u32 remaining) {
    s32 total;
    s32 intState;
    s32 transferred;
    u32 chunkSize;

    intState = osDisableInt();
    total = 0;
    while (remaining != 0) {
        chunkSize = remaining;
        if (remaining > 0x8000) {
            chunkSize = 0x8000;
        }
        piCopyBuffer(0xB1FF0000, buffer, chunkSize);
        do { transferred = dd64Command(0x606, sector, chunkSize, 0); } while (0);
        if (transferred == 0) {
            osRestoreInt(intState); return total;
        }
        buffer += transferred;
        remaining -= transferred;
        total += transferred;
    }
    osRestoreInt(intState);
    return total;
}

