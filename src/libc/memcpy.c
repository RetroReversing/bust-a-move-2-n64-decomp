#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A8D8C in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A0FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Copies n bytes from src to dst, one byte at a time. Returns dst. */
/* Copies n bytes from src to dst, one byte at a time. Returns dst. */ u8 *memcpy(u8 *dst, u8 *src, s32 n) {
    s32 remaining;
    u8 *s;
    u8 *d;
    u8 byte;

    s = src;
    remaining = n;
    d = dst;
    if (remaining != 0) {
        do {
            byte = *s;
            s += 1;
            remaining -= 1;
            *d = byte;
            d += 1;
        } while (remaining != 0);
    }
    return dst;
}

