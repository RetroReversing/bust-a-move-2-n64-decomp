#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A3760 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800099D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osClearPage(u8 *, s32, s32, u8);

/* Claims free controller-pak pages (type 3 in the page table) for a file, chaining each to the last and clearing them; reports the first page and the last page used. */ s32 __osPfsDeclearPage(u8 *pfsHandle, u16 *pageTable, s32 pagesWanted, s32 *firstPageOut, u8 bankNum, s32 *pagesUsed, s32 *lastPageOut) {
    u8 pageBuf[0x20];
    s32 ret;
    s32 startPage;
    s32 pageIdx;
    s32 prevPage;
    s32 firstPage;
    s32 k;

    ret = 0;
    startPage = 1;
    if (bankNum == 0) {
        startPage = *(s32 *)(pfsHandle + 0x60);
    }
    pageIdx = startPage;
    for (; pageIdx < 0x80; pageIdx++) {
        if (pageTable[pageIdx] == 3) {
            break;
        }
    }
    if (pageIdx == 0x80) {
        *firstPageOut = -1;
        return ret;
    }
    for (k = 0x1F; k >= 0; k--) {
        pageBuf[k] = 0;
    }
    *pagesUsed = 1;
    prevPage = pageIdx;
    firstPage = prevPage;
    pageIdx = prevPage + 1;
    if (*pagesUsed < pagesWanted && pageIdx < 0x80) {
        do {
            if (pageTable[pageIdx] == 3) {
                u8 *p = (u8 *)(pageTable + prevPage);
                p[0] = bankNum;
                p[1] = pageIdx;
                ret = __osClearPage(pfsHandle, prevPage, (s32)pageBuf, bankNum & 0xFF);
                if (ret != 0) {
                    return ret;
                }
                (*pagesUsed)++;
                prevPage = pageIdx;
            }
            pageIdx++;
        } while (*pagesUsed < pagesWanted && pageIdx < 0x80);
    }
    *firstPageOut = firstPage;
    if (pageIdx == 0x80 && *pagesUsed < pagesWanted) {
        *lastPageOut = prevPage;
        return ret;
    }
    {
        u16 *q = pageTable + prevPage;
        *q = 1;
    }
    ret = __osClearPage(pfsHandle, prevPage, (s32)pageBuf, bankNum);
    *lastPageOut = 0;
    return ret;
}

