#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 __osContRamWrite(s32, s32, s32, void *, s32);

/* Selects the controller pak bank: fills a 32-byte block with the bank number (pfs+0x65) and writes it to pak address 0x400. */
s32 __osPfsSelectBank(u8 *pfs) {
    u8 buf[32];
    s32 i;

    for (i = 0; i < 32; i++) {
        buf[i] = pfs[0x65];
    }
    return __osContRamWrite(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0x400, buf, 0);
}

