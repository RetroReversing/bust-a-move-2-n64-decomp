#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A2B30 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B710 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in PENNY RACERS (matched), with its names changed by decompdecomp */
/* Writes one word to a serial interface (SI) device address through the uncached segment; returns -1 if the SI device is busy. */
void osAssert(char *, char *, s32);
s32 __osSiDeviceBusy(void);

s32 siWriteWordChecked(s32 devAddr, s32 data) {
    if (devAddr & 3) {
        osAssert("EX", "sirawwrite.c", 0x34);
    }
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    *(vs32 *)(devAddr | 0xA0000000) = data;
    return 0;
}

