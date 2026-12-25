#include "common.h"

/* adapted from similar verified C in piWriteWord in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Waits until the PI DMA controller is idle, then writes a word to the destination address. */ void piWriteWord(u32 *dest, u32 value) {
    register u32 stat;

    stat = *(volatile u32 *)0xA4600010;
    while (stat & 3) {
        stat = *(volatile u32 *)0xA4600010;
    }
    *dest = value;
}
