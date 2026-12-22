#include "common_local_source_201863463934.h"

void func_80058E18(s32 *, s32);
s32 func_80058E50(s32 *);
void func_80058E8C(s32);
void func_800593E4(s32);
void func_80059594(void);
s32 func_80059FA4(void);
void func_80059FB0(s32);
extern u8 D_800B1A60;
extern u8 D_800B1A62;
extern s32 D_800B18B8;

void func_80059760(void) {
    s32 cmd;
    s32 cont;

    do {
        cont = 1;
        while ((cmd = func_80058E50((s32 *)0xB1FFFFF0)) == 0) {
            func_80058E8C(1000);
        }
        if (cmd == 2) {
            func_80058E18((s32 *)0xB1FFFFFC, 0);
            func_80058E8C(1000);
            continue;
        }
        func_80058E18((s32 *)0xB1FFFFFC, 0x101);
        while (func_80058E50((s32 *)0xB1FFFFF0) == cmd) {
            func_80058E8C(500);
        }
        if (func_80058E50((s32 *)0xB1FFFFF0) == 2) {
            func_80058E18((s32 *)0xB1FFFFFC, 0);
            continue;
        }
        switch (cmd) {
        case 0x10:
            break;
        case 0x11:
            cont = 0;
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
            func_80058E18((s32 *)0xB1FE0000, (D_800B1A62 << 24) | (D_800B1A60 << 16));
            break;
        case 0x17:
            func_800593E4(2);
            break;
        case 0x18:
            func_800593E4(1);
            break;
        case 0x19:
            func_80059594();
            break;
        }
        func_80058E18((s32 *)0xB1FFFFFC, 0);
        while (func_80058E50((s32 *)0xB1FFFFF0) == 1) {
            func_80058E8C(500);
        }
    } while (cont || D_800B1A62 == 0);
}
