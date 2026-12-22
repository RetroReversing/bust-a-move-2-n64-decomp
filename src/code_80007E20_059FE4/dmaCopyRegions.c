#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
u32 piReadRomWord(u32);
void piReadBlock(u32, u32, u32);
void dmaCopyBytes(u32, u32, u32);
void piCopyBuffer(u32, u32, u32);
void piFillBytes(u32, u32, u32);
void piCopyBytes(u32, u32, u32);
extern u32 D_800AEF20[];
extern u32 D_800AEF24[];
extern char D_8F0B1740[];

/* Copies the requested block between cartridge ROM and RAM in chunks, picking the DMA routine for each region's flags; direction 1 writes to the cart. */
void dmaCopyRegions(s32 direction) {
    u32 cartAddr;
    u32 srcAddr;
    u32 remaining;
    u32 chunk;
    s32 regionOff;
    u32 regionFlags;
    s32 tableOff;
    u32 lastAddr;

    cartAddr = 0xB1FE0000;
    srcAddr = piReadRomWord(0xB1FFFFF4);
    remaining = piReadRomWord(0xB1FFFFF8);
    if (srcAddr > 0xEFFFFFFF) {
        srcAddr += (u32)D_8F0B1740;
    }
    while (remaining != 0) {
        regionOff = 0;
        if (D_800AEF20[0] < srcAddr) {
            tableOff = 0;
            do {
                tableOff += 8;
                regionOff++;
            } while (*(u32 *)((u8 *)D_800AEF20 + tableOff) < srcAddr);
        }
        regionOff *= 8;
        lastAddr = srcAddr - 1;
        chunk = *(u32 *)((u8 *)D_800AEF20 + regionOff) - lastAddr;
        if (remaining < chunk) {
            chunk = remaining;
        }
        regionFlags = *(u32 *)((u8 *)D_800AEF24 + regionOff);
        if (!(regionFlags & direction)) {
            if (direction == 1) {
                piFillBytes(cartAddr, 0, chunk);
            }
        } else if (regionFlags & 4) {
            if (direction == 1) {
                piCopyBytes(cartAddr, srcAddr, chunk);
            } else {
                piCopyBytes(srcAddr, cartAddr, chunk);
            }
        } else if (direction == 1) {
            piCopyBuffer(cartAddr, srcAddr, chunk);
        } else if (regionFlags & 8) {
            dmaCopyBytes(cartAddr, srcAddr, chunk);
        } else {
            piReadBlock(cartAddr, srcAddr, chunk);
        }
        cartAddr += chunk;
        remaining -= chunk;
        srcAddr += chunk;
    }
}
