#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8003B460 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to sp_dma_start in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009B4F0 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095990 in V-RALLY (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();
s32 func_8006D160();
s32 func_80074140();
extern char D_80003870[];
extern char D_80003874[];

// Starts a raw RSP DMA: direction 0 reads RAM into RSP, otherwise writes.
// Addresses and lengths must be 8-byte aligned; returns -1 if the DMA is busy.
s32 __osSpRawStartDma(s32 direction, s32 memAddr, s32 dramAddr, s32 length) {
    if (memAddr & 7) {
        func_8006D160(D_80003870, D_80003874, 0x3A);
    }
    if (dramAddr & 7) {
        func_8006D160(D_80003870, D_80003874, 0x3B);
    }
    if (length & 7) {
        func_8006D160(D_80003870, D_80003874, 0x3C);
    }
    if (func_80074140() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = memAddr;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(dramAddr);
    if (direction == 0) {
        *(vs32 *)0xA404000C = length - 1;
    } else {
        *(vs32 *)0xA4040008 = length - 1;
    }
    return 0;
}
