#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void romDmaReadWait(s32, s32 *, s32);
extern s32 sStreamTableOffsets[];
extern u8 sStreamRomBase[];
/* Reads the 16-byte stream table entry at index from cart ROM and returns its first word. */ s32 readStreamTableEntry(s32 index) {
    s32 entry[4];
    romDmaReadWait(sStreamTableOffsets[index] + (s32) sStreamRomBase, entry, 0x10);
    return entry[0];
}

