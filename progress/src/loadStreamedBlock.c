void romDmaReadWait(s32, s32 *, s32);
void func_8005BAAC(s32, s32, s32);
extern s32 D_800AF678[];
extern u8 D_800B20F0[];
extern u8 *sStreamBufs[];
extern u8 D_B00B2240[];

/* Points the two stream buffers at the shared area, then loads the block at table index: a header, then its data (length in header[0]). */
void loadStreamedBlock(s32 index, s32 dst) {
    s32 header[4];
    s32 rom;

    sStreamBufs[0] = D_800B20F0;
    sStreamBufs[1] = D_800B20F0 + 0x800;
    rom = D_800AF678[index] + (s32)D_B00B2240;
    romDmaReadWait(rom, header, 0x10);
    func_8005BAAC(rom + 4, dst, header[0]);
}
