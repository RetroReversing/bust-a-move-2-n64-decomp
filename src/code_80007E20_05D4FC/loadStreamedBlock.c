#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_800633D8(s32, s32 *, s32);
void func_8005BAAC(s32, s32, s32);
extern s32 D_800AF678[];
extern u8 D_800B20F0[];
extern u8 *sStreamBufs[];
extern u8 D_B00B2240[];
void loadStreamedBlock(s32 arg0, s32 arg1) {
    s32 buf[4];
    s32 rom;
    sStreamBufs[0] = D_800B20F0;
    sStreamBufs[1] = D_800B20F0 + 0x800;
    rom = D_800AF678[arg0] + (s32) D_B00B2240;
    func_800633D8(rom, buf, 0x10);
    func_8005BAAC(rom + 4, arg1, buf[0]);
}

