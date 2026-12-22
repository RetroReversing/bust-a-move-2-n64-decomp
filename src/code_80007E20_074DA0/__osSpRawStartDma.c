#include "common.h"

/* identical to func_8003B460 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to sp_dma_start in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009B4F0 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095990 in V-RALLY (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();
s32 func_8006D160();
s32 func_80074140();
extern char D_80003870[];
extern char D_80003874[];

s32 __osSpRawStartDma(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 & 7) {
        func_8006D160(D_80003870, D_80003874, 0x3A);
    }
    if (arg2 & 7) {
        func_8006D160(D_80003870, D_80003874, 0x3B);
    }
    if (arg3 & 7) {
        func_8006D160(D_80003870, D_80003874, 0x3C);
    }
    if (func_80074140() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = arg1;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(arg2);
    if (arg0 == 0) {
        *(vs32 *)0xA404000C = arg3 - 1;
    } else {
        *(vs32 *)0xA4040008 = arg3 - 1;
    }
    return 0;
}
