#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A3E30 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009C30 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
u16 __osSumcalc(u8 *arg0, s32 arg1) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < arg1; i++) {
        sum += *arg0++;
        sum &= 0xFFFF;
    }
    return sum;
}

