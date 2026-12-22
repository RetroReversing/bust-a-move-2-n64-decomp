#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __osPfsRequestOneChannel in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osPfsRequestOneChannel in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 D_800F14A4;
extern s8 __osContLastCmd;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count
 * bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the
 * 0xFE terminator. The word at PIF offset 0x3C is set to 1 as the request flag. */
/* Writes one controller-pak request into the PIF RAM buffer: zeroes zeroCount bytes, then the 6-byte command header and the 0xFE terminator, and sets the request flag. */ void __osPfsRequestOneChannel(s32 zeroCount) {
    s32 i;
    Pack6 cmd;
    Pack6 *pifPos;
    s32 *requestFlag;
    u8 fillByte;
    s8 pad[8];

    requestFlag = &D_800F14A4;
    pifPos = (Pack6 *)((s8 *)requestFlag - 0x3C);
    i = 0;
    *requestFlag = 1;
    cmd.a = 1;
    cmd.b = 3;
    __osContLastCmd = 0;
    cmd.c = 0;
    fillByte = 0xFF;
    cmd.d = fillByte;
    cmd.e = fillByte;
    cmd.f = fillByte;
    if (zeroCount > 0) {
        do {
            *(s8 *)pifPos = 0;
            i++;
            pifPos = (Pack6 *)((s8 *)pifPos + 1);
        } while (i < zeroCount);
    }
    *pifPos = cmd;
    ((u8 *)pifPos)[6] = 0xFE;
}

