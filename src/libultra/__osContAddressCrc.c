#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A3D80 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Computes the 5-bit CRC of a controller pak 10-bit address (16 bits shifted through a polynomial). */ u8 __osContAddressCrc(u16 address)
{
    u8 crc = 0;
    u8 feedback;
    int i;

    for (i = 0; i < 16; i++) {
        feedback = (crc & 0x10) ? 0x15 : 0;
        crc <<= 1;
        crc |= (u8)((address & 0x400) ? 1 : 0);
        address <<= 1;
        crc ^= feedback;
    }
    return crc & 0x1f;
}

