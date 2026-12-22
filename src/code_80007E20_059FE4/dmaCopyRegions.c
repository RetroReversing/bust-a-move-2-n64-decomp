#include "common.h"

/* identical to dmaCopyRegions in EXCITEBIKE64 (matched), with its names changed by decompdecomp */
/* identical to func_8007558C in Extreme G 2 (matched), with its names changed by decompdecomp */
/* identical to func_80064434 in NBA COURTSIDE (matched), with its names changed by decompdecomp */
/* identical to dmaCopyRegions in Toy Story 2 (matched), with its names changed by decompdecomp */
/* identical to dmaCopyRegions in ROAD RASH 64 (matched), with its names changed by decompdecomp */
/* identical to func_80006EB4 in NUCLEARSTRIKE64 (matched), with its names changed by decompdecomp */
/* identical to dmaCopyRegions in NHL_BREAKAWAY_98 (matched), with its names changed by decompdecomp */
/* identical to dmaCopyRegions in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* identical to func_800107F4 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_80075704 in extremeg (matched), with its names changed by decompdecomp */
/* identical to func_80044054_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80014044 in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to func_80300E34 in NBA JAM 99 (matched), with its names changed by decompdecomp */
/* identical to func_800086C4 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in dmaCopyRegions in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
u32 func_80058E50(u32);
void piReadBlock(u32, u32, u32);
void dmaCopyBytes(u32, u32, u32);
void piCopyBuffer(u32, u32, u32);
void piFillBytes(u32, u32, u32);
void piCopyBytes(u32, u32, u32);
extern u32 D_800AEF20[];
extern u32 D_800AEF24[];
extern char D_8F0B1740[];

/* Copies the requested block between cartridge ROM and RAM in chunks, picking the DMA routine for each region's flags; direction 1 writes to the cart. */ void dmaCopyRegions(s32 direction) {
    u32 cartAddr;
    u32 srcAddr;
    u32 remaining;
    u32 chunk;
    s32 i;
    u32 regionFlags;
    s32 off;
    u32 lastAddr;

    cartAddr = 0xB1FE0000;
    srcAddr = func_80058E50(0xB1FFFFF4);
    remaining = func_80058E50(0xB1FFFFF8);
    if (srcAddr > 0xEFFFFFFF) {
        srcAddr += (u32)D_8F0B1740;
    }
    while (remaining != 0) {
        i = 0;
        if (D_800AEF20[0] < srcAddr) {
            off = 0;
            do {
                off += 8;
                i++;
            } while (*(u32 *)((u8 *)D_800AEF20 + off) < srcAddr);
        }
        i *= 8;
        lastAddr = srcAddr - 1;
        chunk = *(u32 *)((u8 *)D_800AEF20 + i) - lastAddr;
        if (remaining < chunk) {
            chunk = remaining;
        }
        regionFlags = *(u32 *)((u8 *)D_800AEF24 + i);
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
