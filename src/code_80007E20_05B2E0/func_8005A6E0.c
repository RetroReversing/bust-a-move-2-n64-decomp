#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 gameHeapBase[];
extern u8 *heapBase;
extern s32 heapSize;

/* Clears the game heap and makes it one free block of 0x178000 bytes, with the block size in its first word. */
void func_8005A6E0(void) {
    s32 i;

    for (i = 0; i < 0x178000; i++) {
        gameHeapBase[i] = 0;
    }
    *(s32 *)gameHeapBase = 0x178000;
    heapBase = gameHeapBase;
    heapSize = 0x178000;
}

