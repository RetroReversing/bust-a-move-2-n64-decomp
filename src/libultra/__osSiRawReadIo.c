#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8003B680 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to si_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSiRawReadIo in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_80003890[];
extern char D_80003894[];

void osAssert(char *, char *, s32);
s32 __osSiDeviceBusy(void);

/* Reads one 32-bit word from a physical address through the uncached segment, once the
 * serial interface is idle. Returns 0 and stores the word in *out, or -1 if the SI is busy.
 * The address must be word aligned and out must not be NULL (checked with the assert calls). */
/* Reads one 32-bit word from a physical address through the uncached segment once the serial interface is idle. Returns 0 and stores the word in *data, or -1 if the SI is busy. */ s32 __osSiRawReadIo(s32 devAddr, s32 *data) {
    s32 word;

    if (devAddr & 3) {
        osAssert(D_80003890, D_80003894, 0x33);
    }
    if (data == NULL) {
        osAssert(D_80003890, D_80003894, 0x34);
    }
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    word = *(s32 *)(devAddr | 0xA0000000);
    *data = word;
    return 0;
}

