#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800645E4 in NBA COURTSIDE (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80044204_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_802A2008_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_80106F58 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to loadCartBlockToRam in South Park: Chef's L (matched), with its names changed by decompdecomp */
/* identical to loadCartBlockToRam in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
void piWriteWord(s32 *arg0, s32 arg1);
s32 piReadRomWord(s32);
void func_80058E8C(s32);

/* Copies a block from the cart into RAM: reads the source address and size from the mailbox, waits for the cart to be ready, copies it word by word, then clears the mailbox. */ /* Copies a block from the cart into RAM: reads the source address and size from the mailbox, waits for the cart to be ready, copies it word by word, then clears the mailbox. */ void loadCartBlockToRam(void) {
    u32 romAddr;
    u32 byteCount;
    u32 wordIndex;

    romAddr = piReadRomWord(0xB1FFFFF4) & 0xB1FFFFFC;
    byteCount = piReadRomWord(0xB1FFFFF8) & 0x01FFFFFC;
    piWriteWord((s32 *)0xB1FFFFFC, 0);
    while (piReadRomWord(0xB0000010) == 0) {
        func_80058E8C(0x1F4);
    }
    for (wordIndex = 0; wordIndex < byteCount >> 2; wordIndex++) {
        piWriteWord((s32 *)((romAddr & 0xB07FFFFF) + wordIndex * 4), piReadRomWord(romAddr + wordIndex * 4));
    }
    func_80058E8C(0x7D0);
    piWriteWord((s32 *)0xB1FFFFF4, 0);
}

