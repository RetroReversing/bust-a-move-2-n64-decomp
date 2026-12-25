#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies at most maxLen bytes of the zero-terminated string src to dst, then writes a terminator. */ void copyStringLimited(u8 *dst, u8 *src, s32 maxLen) {
    s32 remaining;
    u8 *out;
    u8 *in;
    u8 ch;

    out = dst;
    in = src;
    remaining = maxLen;
    ch = *in;
    if (ch != 0) {
loop_1:
        if (remaining != 0) {
            *out = ch;
            out += 1;
            in += 1;
            ch = *in;
            remaining -= 1;
            if (ch != 0) {
                goto loop_1;
            }
        }
    }
    *out = 0;
}

