#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* CRC-8 (polynomial 0x85) over a 32-byte controller pak block plus its trailing CRC byte. Returns the CRC. */
s32 controllerDataCrc(u8 *data) {
    u8 crc = 0;
    s32 byteIdx, bitIdx;
    u8 mask;

    for (byteIdx = 0; byteIdx < 33; byteIdx++) {
        for (bitIdx = 7; bitIdx >= 0; bitIdx--) {
            mask = (crc & 0x80) ? 0x85 : 0;
            crc <<= 1;
            if (byteIdx != 32) {
                crc |= (*data >> bitIdx) & 1;
            }
            crc ^= mask;
        }
        data++;
    }
    return crc & 0xFF;
}
