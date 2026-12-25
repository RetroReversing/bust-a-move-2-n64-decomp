#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 *ptr; s32 size; } AllocLogEntry;
extern s32 freeCallCount;
extern s32 allocLogEnabled;
extern s32 allocLogCount;
extern AllocLogEntry allocLog[];
extern s32 heapSize;
extern s8 gameHeapBase[];
void heapCoalesceFree(void);

/* Frees a block on the game heap: clears its in-use bit, merges it with the next block when that one is free, and drops it from the allocation log. */
void freeGameMemory(s32 *block) {
    s32 i;
    s32 size;
    s32 *next;

    freeCallCount++;
    if (block != NULL) {
        block--;
        if (allocLogEnabled != 0) {
            for (i = 0; i < allocLogCount; i++) {
                if (allocLog[i].ptr == block) {
                    allocLog[i].ptr = NULL;
                }
            }
        }
        size = *block & 0x7FFFFFFF;
        next = (s32 *) ((s8 *) block + size);
        if ((s32) block >= heapSize + (s32) gameHeapBase) {
            *block = size;
        } else {
            if (*next >= 0) {
                *block = size + (*next & 0x7FFFFFFF);
            } else {
                *block = size;
            }
            heapCoalesceFree();
        }
    }
}
