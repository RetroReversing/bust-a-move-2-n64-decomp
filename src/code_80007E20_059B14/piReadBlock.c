#include "common.h"

/* adapted from similar verified C in func_80078C94 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C004 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piReadBlock in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 func_80058E50(u32);
u8 piReadByte(u32);

void piReadBlock(u32 romAddr, u8 *dest, u32 len) {
    u32 word;

    /* Copies len bytes from cartridge ROM at romAddr into dest, reading through the PI bus. */
    while (len != 0 && (romAddr & 3)) {
        *dest++ = piReadByte(romAddr++);
        len--;
    }
    while (len >= 4) {
        word = func_80058E50(romAddr);
        *dest++ = word >> 24;
        *dest++ = word >> 16;
        *dest++ = word >> 8;
        *dest++ = word;
        romAddr += 4;
        len -= 4;
    }
    while (len != 0) {
        *dest++ = piReadByte(romAddr++);
        len--;
    }
}
