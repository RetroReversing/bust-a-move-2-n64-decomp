#include "common_local_source_201863464131.h"

void func_8006444C(s32, s32 *);
void func_80064598(s32 *, s32, s32, s32);
extern s32 D_800F3D60;

void func_80063890(s32 arg0) {
    s32 sp10;
    s32 i;
    s32 j;
    s32 base;

    func_8006444C(arg0 & 0xFFFF, &sp10);
    D_800F3D60 = 0x8037FB2C;
    i = 0;
    do {
        j = 0;
        do {
            ((u16 *)0x8037FB2C)[(i * 0x280) + j] = 0;
            j++;
        } while (j < 0x30);
        i++;
    } while (i < 0x10);
    func_80064598(&sp10, 3, 0xFFFF, 1);
}
