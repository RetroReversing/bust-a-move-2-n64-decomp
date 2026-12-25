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
/* Bump-allocates num * size bytes, rounded up to 16, from heap hp; returns 0 if it does not fit. */ u32 alHeapDBAlloc(s32 file, s32 line, s32 *hp, s32 num, s32 size)
{
    u32 start;
    u32 end;
    u32 result;
    u32 allocSize;

    allocSize = ((num * size) + 0xF) & -0x10;
    start = hp[1];
    end = start + allocSize;
    result = 0;
    if (hp[0] + hp[2] >= end) {
        result = start;
        hp[1] = end;
    }
    return result;
}

