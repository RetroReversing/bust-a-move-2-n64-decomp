#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A392C in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osClearPage in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osClearPage in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osClearPage in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009B9C in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osContRamWrite(s32, s32, s32, void *, s32);
s32 __osPfsSelectBank(u8 *);

/* Writes one controller pak page from bufAddr in the given bank: selects the bank, writes eight blocks, then deselects it. */
void __osClearPage(u8 *handle, s32 page, s32 bufAddr, u8 bank) {
    s32 i;

    handle[0x65] = bank;
    if (__osPfsSelectBank(handle) == 0) {
        for (i = 0; i < 8; i++) {
            if (__osContRamWrite(*(s32 *)(handle + 4), *(s32 *)(handle + 8),
                              ((page * 8) + i) & 0xFFFF, (void *)bufAddr, 0) != 0) {
                break;
            }
        }
        handle[0x65] = 0;
        __osPfsSelectBank(handle);
    }
}
