#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Reads a MIDI variable-length quantity from the sequence cursor (7 bits per byte, high bit = more bytes follow). */
int readVarLen(void *cursor) {
    u8 *bytePtr;
    u8 *nextPtr;
    u8 byte;
    int value;

    bytePtr = *(u8 **)((s8 *)cursor + 8);
    *(u8 **)((s8 *)cursor + 8) = bytePtr + 1;
    value = *bytePtr;
    if (value & 0x80) {
        value &= 0x7F;
        do {
            nextPtr = *(u8 **)((s8 *)cursor + 8);
            *(u8 **)((s8 *)cursor + 8) = nextPtr + 1;
            byte = *nextPtr;
            value = (value << 7) + (byte & 0x7F);
        } while (byte & 0x80);
    }
    return value;
}
