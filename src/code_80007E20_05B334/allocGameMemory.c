#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 *ptr;
    s32 size;
} AllocLog;

extern s32 heapRetried;
extern s32 allocCount;
extern const s32 allocLogEnabled;
extern s32 allocLogCount;
extern AllocLog allocLog[];
extern s32 heapSize;
extern u32 *heapBase;

void heapCoalesceFree(void);

/* Best-fit allocator over the game heap: takes the smallest free block that fits, splits it, and returns the payload after the 4-byte header. Coalesces and retries once before halting. */ /* First-fit-by-best-fit allocator over the game heap: picks the smallest free block that fits, splits it, and returns the payload after the 4-byte header. Coalesces and retries once before halting. */ void *allocGameMemory(s32 size) {
    u32 *block;
    u32 *bestBlock;
    s32 walked;
    u32 needed;
    u32 blockSize;
    u32 *remainder;

retry:
    size += 3;
    size &= ~3;
    bestBlock = NULL;
    allocCount++;
    if (size == 0) {
        return NULL;
    }
    block = heapBase;
    for (walked = 0; walked < heapSize; ) {
        if (!(*block & 0x80000000)) {
            u32 freeSize = *block & 0x7FFFFFFF;
            if (freeSize >= size + 4) {
                if (bestBlock == NULL) {
                    bestBlock = block;
                } else if (freeSize < (*bestBlock & 0x7FFFFFFF)) {
                    bestBlock = block;
                }
            }
        }
        walked += *block & 0x7FFFFFFF;
        if (walked > 0x178000) {
            for (;;) {
            }
        }
        block = (u32 *)((u8 *)block + (*block & 0x7FFFFFFF));
    }
    if (bestBlock != NULL) {
        needed = size + 4;
        remainder = (u32 *)((u8 *)bestBlock + needed);
        blockSize = *bestBlock & 0x7FFFFFFF;
        if (blockSize != needed) {
            *remainder = blockSize - needed;
        }
        *bestBlock = needed | 0x80000000;
        if (allocLogEnabled != 0) {
            allocLog[allocLogCount].ptr = bestBlock;
            allocLog[allocLogCount].size = size;
            allocLogCount++;
        }
        return bestBlock + 1;
    }
    if (heapRetried == 0) {
        heapRetried = 1;
        heapCoalesceFree();
        goto retry;
    }
    for (;;) {
    }
}

