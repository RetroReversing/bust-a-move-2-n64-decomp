#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078C94 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C004 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piReadBlock in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 piReadRomWord(u32);
u8 piReadByte(u32);

void piReadBlock(u32 romAddr, u8 *dst, u32 count) {
    u32 word;

    /* Copies len bytes from cartridge ROM at romAddr into dest, reading through the PI bus. */
    while (count != 0 && (romAddr & 3)) {
        *dst++ = piReadByte(romAddr++);
        count--;
    }
    while (count >= 4) {
        word = piReadRomWord(romAddr);
        *dst++ = word >> 24;
        *dst++ = word >> 16;
        *dst++ = word >> 8;
        *dst++ = word;
        romAddr += 4;
        count -= 4;
    }
    while (count != 0) {
        *dst++ = piReadByte(romAddr++);
        count--;
    }
}
