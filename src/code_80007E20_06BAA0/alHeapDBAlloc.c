#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alHeapDBAlloc in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in V-RALLY-PAL (matched), with its names changed by decompdecomp */
u32 alHeapDBAlloc(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4)
{
    u32 start;
    u32 end;
    u32 ret;
    u32 size;

    size = ((arg3 * arg4) + 0xF) & -0x10;
    start = arg2[1];
    end = start + size;
    ret = 0;
    if (arg2[0] + arg2[2] >= end) {
        ret = start;
        arg2[1] = end;
    }
    return ret;
}

