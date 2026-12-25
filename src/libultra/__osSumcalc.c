#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A3E30 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009C30 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* Returns a 16-bit checksum: the byte sum of size bytes starting at data, masked to 16 bits. */ u16 __osSumcalc(u8 *data, s32 size) {
    s32 sum = 0;
    s32 index;
    for (index = 0; index < size; index++) {
        sum += *data++;
        sum &= 0xFFFF;
    }
    return sum;
}

