#include "common_local_source_201863463007.h"

void func_80015A88(void *arg0, s32 arg1) {
    u8 *base;
    u8 *p2;
    u8 *p1;
    s32 val;
    s32 q;
    u16 t54;

    base = (u8 *)arg0;
    val = (s16)*(u16 *)(base + arg1 * 2 + 0x5C);
    q = val / 5;
    p2 = (void *) ((arg1 * 2) + (s32) base);
    *(u16 *)(p2 + 0x50) = *(u16 *)(p2 + 0x50) + 1;
    t54 = *(u16 *)(p2 + 0x54);
    *(u16 *)(p2 + 0x5C) = *(u16 *)(p2 + 0x5C) - 1;
    *(u16 *)(p2 + 0x54) = t54 - q;
    p1 = (void *) ((arg1 * 4) + (s32) base);
    *(u16 *)(*(u8 **)(p1 + 0x48) + 8) = *(u16 *)(p2 + 0x50);
    *(u16 *)(*(u8 **)(p1 + 0x48) + 0xA) = *(u16 *)(p2 + 0x54);
    if ((s16)*(u16 *)(p2 + 0x5C) == 0x14) {
        *(s16 *)(*(u8 **)(base + 0x44) + 8) = -0x7E;
        *(s16 *)(*(u8 **)(base + 0x44) + 0xA) = -0x26;
    }
    if ((s16)*(u16 *)(p2 + 0x5C) < 5) {
        *(u16 *)(p2 + 0x5C) = 0;
        *(s16 *)(p2 + 0x58) = 3;
    }
}
