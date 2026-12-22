#include "common_local_source_201863464135.h"

extern s32 D_800EDCE0;
extern void *D_800F3D60;

void func_80064500(s32 arg0, s16 arg1, s16 arg2) {
    s32 i;
    s32 bit;
    s16 *dst;
    u16 *row;

    if (arg0 == 1) {
        D_800F3D60 = (u8 *)D_800F3D60 + 0xA;
    } else {
        if ((u32)(arg0 - 0xF) >= 0x33U) {
            arg0 = 0x3B;
        }
        row = (u16 *)(D_800EDCE0 + ((arg0 - 0xF) << 5));
        dst = D_800F3D60;
        for (i = 0; i < 0x10; i++) {
            for (bit = 15; bit >= 0; bit--) {
                if (((s32)*row >> bit) & 1) {
                    dst[0] = arg1;
                    dst[0x281] = arg2;
                }
                dst++;
            }
            dst += 0x270;
            row++;
        }
        D_800F3D60 = (u8 *)D_800F3D60 + 0x20;
    }
}
