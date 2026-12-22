#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
u32 piReadRomWord(u32);
s32 piReadByte(u32);
void writeRamByte(u32, u8);

/* Copies size bytes from ROM at romAddr to RAM at ramAddr: byte-wise for unaligned edges, whole words in between. */
void dmaCopyBytes(u32 romAddr, u32 ramAddr, u32 size) {
    u32 word;

    while (size != 0 && (romAddr & 3) != 0) {
        writeRamByte(ramAddr++, piReadByte(romAddr++));
        size--;
    }
    while (size >= 4) {
        word = piReadRomWord(romAddr);
        writeRamByte(ramAddr++, word >> 24);
        writeRamByte(ramAddr++, word >> 16);
        writeRamByte(ramAddr++, word >> 8);
        writeRamByte(ramAddr++, word);
        romAddr += 4;
        size -= 4;
    }
    while (size != 0) {
        writeRamByte(ramAddr++, piReadByte(romAddr++));
        size--;
    }
}
