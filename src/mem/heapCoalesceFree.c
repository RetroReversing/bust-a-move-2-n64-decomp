#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern const s32 heapSize;
extern char *heapBase;
extern s32 heapFreeBytes;

/* Merges each free heap block with the free block right after it, then recounts the free bytes. Block headers hold the size, with bit 31 set when the block is in use. */
void heapCoalesceFree(void) {
    char *block;
    s32 walked;
    s32 header;
    s32 next;

    block = heapBase;
    walked = 0;
    if (heapSize > 0) {
        do {
            header = *(s32 *) block;
            if (!(header & 0x80000000) && (walked + header) <= 0x177FFF) {
                next = *(s32 *) (block + (header & 0x7FFFFFFF));
                if (!(next & 0x80000000)) {
                    *(s32 *) block = header + next;
                }
            }
            walked += *(s32 *) block & 0x7FFFFFFF;
            if (walked > 0x178000) {
                for (;;) {}
            }
            block += *(s32 *) block & 0x7FFFFFFF;
        } while (walked < heapSize);
    }
    walked = 0;
    block = heapBase;
    heapFreeBytes = 0;
    if (heapSize > 0) {
        do {
            next = *(s32 *) block;
            if (!(next & 0x80000000)) {
                heapFreeBytes += next & 0x7FFFFFFF;
            }
            walked += *(s32 *) block & 0x7FFFFFFF;
            block += *(s32 *) block & 0x7FFFFFFF;
        } while (walked < heapSize);
    }
}
