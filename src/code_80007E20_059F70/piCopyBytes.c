#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 piReadByte(s32);
void piWriteByte(s32, s32);

/* Copies count bytes from src to dst through the PI bus, one byte at a time. */
void piCopyBytes(s32 dst, s32 src, s32 count) {
    s32 pad[2];
    s32 n = count - 1;
    if (count != 0) {
        do {
            piWriteByte(dst++, piReadByte(src++) & 0xFF);
            do {
                n--;
            } while (0);
        } while (n != -1);
    }
}
