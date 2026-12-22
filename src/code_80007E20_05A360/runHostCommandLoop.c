#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void piWriteWord(s32 *, s32);
s32 piReadRomWord(s32 *);
void func_80058E8C(s32);
void func_800593E4(s32);
void loadCartBlockToRam(void);
s32 func_80059FA4(void);
void func_80059FB0(s32);
extern u8 D_800B1A60;
extern u8 D_800B1A62;
extern s32 D_800B18B8;

/* Runs the host mailbox loop: waits for a command, acknowledges it, dispatches it to the matching handler, and repeats until a quit command or an idle host. */ void runHostCommandLoop(void) {
    s32 command;
    s32 keepRunning;

    do {
        keepRunning = 1;
        while ((command = piReadRomWord((s32 *)0xB1FFFFF0)) == 0) {
            func_80058E8C(1000);
        }
        if (command == 2) {
            piWriteWord((s32 *)0xB1FFFFFC, 0);
            func_80058E8C(1000);
            continue;
        }
        piWriteWord((s32 *)0xB1FFFFFC, 0x101);
        while (piReadRomWord((s32 *)0xB1FFFFF0) == command) {
            func_80058E8C(500);
        }
        if (piReadRomWord((s32 *)0xB1FFFFF0) == 2) {
            piWriteWord((s32 *)0xB1FFFFFC, 0);
            continue;
        }
        switch (command) {
        case 0x10:
            break;
        case 0x11:
            keepRunning = 0;
            break;
        case 0x12:
            D_800B1A60 = 0;
            D_800B1A62 = 0;
            D_800B18B8 &= ~1;
            func_80059FB0(func_80059FA4() & ~1);
            break;
        case 0x13:
            D_800B1A62 = 0;
            D_800B1A60 = 0;
            break;
        case 0x14:
            D_800B1A62 = 0xFF;
            break;
        case 0x15:
            D_800B1A62 = 0;
            break;
        case 0x16:
            piWriteWord((s32 *)0xB1FE0000, (D_800B1A62 << 24) | (D_800B1A60 << 16));
            break;
        case 0x17:
            func_800593E4(2);
            break;
        case 0x18:
            func_800593E4(1);
            break;
        case 0x19:
            loadCartBlockToRam();
            break;
        }
        piWriteWord((s32 *)0xB1FFFFFC, 0);
        while (piReadRomWord((s32 *)0xB1FFFFF0) == 1) {
            func_80058E8C(500);
        }
    } while (keepRunning || D_800B1A62 == 0);
}

