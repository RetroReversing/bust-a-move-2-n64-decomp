#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8009F580 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800219E0 in Forsaken (matched), with its names changed by decompdecomp */
/* identical to unsignedDiv64 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
s64 func_8007B440(s32, s32, s32, s32, s64 *);

/* Unsigned 64-bit divide that returns only the quotient; the remainder is discarded. */ /* Unsigned 64-bit divide returning only the quotient; the remainder output is discarded. */ s64 unsignedDiv64Quotient(s32 dividendHi, s32 dividendLo, s32 divisorHi, s32 divisorLo) {
    return func_8007B440(dividendHi, dividendLo, divisorHi, divisorLo, NULL);
}

