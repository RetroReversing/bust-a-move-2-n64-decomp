#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void romDmaReadWait(s32, s32 *, s32);
void lzhufDecompress(s32, s32, s32);
extern s32 sStreamTableOffsets[];
extern u8 D_800B20F0[];
extern u8 *sStreamBufs[];
extern u8 sStreamRomBase[];

/* Points the two stream buffers at the shared area, then loads the block at table index: a header, then its data (length in header[0]). */
void loadStreamedBlock(s32 index, s32 dst) {
    s32 header[4];
    s32 rom;

    sStreamBufs[0] = D_800B20F0;
    sStreamBufs[1] = D_800B20F0 + 0x800;
    rom = sStreamTableOffsets[index] + (s32)sStreamRomBase;
    romDmaReadWait(rom, header, 0x10);
    lzhufDecompress(rom + 4, dst, header[0]);
}
