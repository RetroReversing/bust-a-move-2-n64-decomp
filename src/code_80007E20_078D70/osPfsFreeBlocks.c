#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A5C10 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFreeBlocks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A900 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osCheckId(void *pfs);
s32 __osPfsRWInode(void *pfs, u16 *pageTable, s32 arg2, s32 inodeIndex);
typedef struct {
    u32 flags;
    u8 pad[0x5C];
    s32 firstDataPage;
    u8 inodeCount;
} OsPfs;

/* Counts the free pages on a controller pak by scanning every inode table, and reports the free bytes. */
s32 osPfsFreeBlocks(OsPfs *pfs, s32 *freeBytes) {
    u16 pageTable[128];
    u32 i;
    s32 j;
    s32 start;
    u32 k;
    u32 count;
    s32 r;

    count = 0;
    if ((pfs->flags & 1) == 0) {
        return 5;
    }
    if (__osCheckId(pfs) == 2) {
        return 2;
    }
    i = 0;
    if (count < pfs->inodeCount) {
        do {
            k = i & 0xFF;
            r = __osPfsRWInode(pfs, pageTable, 0, k);
            if (r != 0) {
                return r;
            }
            start = k ? 1 : pfs->firstDataPage;
            for (j = start; j < 0x80; j++) {
                count += (pageTable[j] == 3);
            }
            i++;
        } while ((i & 0xFF) < pfs->inodeCount);
    }
    *freeBytes = count << 8;
    return 0;
}
