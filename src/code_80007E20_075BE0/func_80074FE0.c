#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8003B680 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to si_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80074FE0 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_80003890[];
extern char D_80003894[];

void func_8006D160(char *, char *, s32);
s32 func_80075070(void);

/* Reads one 32-bit word from a physical address through the uncached segment, once the
 * serial interface is idle. Returns 0 and stores the word in *out, or -1 if the SI is busy.
 * The address must be word aligned and out must not be NULL (checked with the assert calls). */
s32 func_80074FE0(s32 addr, s32 *out) {
    s32 val;

    if (addr & 3) {
        func_8006D160(D_80003890, D_80003894, 0x33);
    }
    if (out == NULL) {
        func_8006D160(D_80003890, D_80003894, 0x34);
    }
    if (func_80075070() != 0) {
        return -1;
    }
    val = *(s32 *)(addr | 0xA0000000);
    *out = val;
    return 0;
}

