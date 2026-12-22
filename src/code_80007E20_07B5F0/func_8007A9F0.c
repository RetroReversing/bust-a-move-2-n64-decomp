#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to pi_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad00[5];
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 slot;
    u8 pad0a[2];
    s32 addr;
} PiDev;

extern PiDev *sPiCurrentDev[];
extern u8 D_80003900;
extern u8 func_80003904;
void func_8006D160(void *, void *, s32);

/* Reads a 32-bit word from cart space through PI domain dev: waits for the PI to go idle, reprograms the domain timing registers if dev differs from the current device, then loads the word at dev->addr + offset. */ s32 func_8007A9F0(PiDev *dev, s32 offset, s32 *outWord) {
    PiDev *prevDev;
    s32 slot;

    if (outWord == NULL) {
        func_8006D160(&D_80003900, &func_80003904, 0x2B);
    }
    if (*(volatile u32 *)0xA4600010 & 3) {
        do {
        } while (*(volatile u32 *)0xA4600010 & 3);
    }
    slot = dev->slot;
    prevDev = sPiCurrentDev[slot];
    if (prevDev != dev) {
        if (slot == 0) {
            if (prevDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600014 = dev->b5;
            }
            if (prevDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460001C = dev->b6;
            }
            if (prevDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600020 = dev->b7;
            }
            if (prevDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600018 = dev->b8;
            }
        } else {
            if (prevDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600024 = dev->b5;
            }
            if (prevDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460002C = dev->b6;
            }
            if (prevDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600030 = dev->b7;
            }
            if (prevDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600028 = dev->b8;
            }
        }
        sPiCurrentDev[slot] = dev;
    }
    *outWord = *(volatile s32 *)((dev->addr | offset) | 0xA0000000);
    return 0;
}

