#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A3D80 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
u8 __osContAddressCrc(u16 addr)
{
    u8 temp = 0;
    u8 temp2;
    int i;

    for (i = 0; i < 16; i++) {
        temp2 = (temp & 0x10) ? 0x15 : 0;
        temp <<= 1;
        temp |= (u8)((addr & 0x400) ? 1 : 0);
        addr <<= 1;
        temp ^= temp2;
    }
    return temp & 0x1f;
}

