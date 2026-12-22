#include "common_local_source_201863464136.h"

extern u16 *D_800F3D60;
extern u16 *D_800EDCE0;
extern u8 D_800B0138[];

void func_80064598(u8 *str, s32 len, u16 fg, u16 bg) {
    s32 bad = 0;
    s32 n;
    s32 c;
    s32 row;
    s32 bit;
    u16 *glyph;
    u16 *dst;

    for (n = len - 1; n != -1; n--) {
        if (*str == 0) {
            break;
        }
        if (*str < 0xF || *str > 0x41) {
            bad = 1;
        }
    }
    if (bad) {
        str = D_800B0138;
    }
    for (len--; len != -1; len--) {
        if (*str == 0) {
            break;
        }
        c = *str++;
        if (c == 1) {
            D_800F3D60 += 5;
        } else {
            if (c < 0xF || c > 0x41) {
                c = 0x3B;
            }
            glyph = D_800EDCE0 + (c - 0xF) * 16;
            dst = D_800F3D60;
            for (row = 0; row < 16; row++) {
                for (bit = 15; bit >= 0; bit--) {
                    if ((*glyph >> bit) & 1) {
                        dst[0] = fg;
                        dst[0x281] = bg;
                    }
                    dst++;
                }
                dst += 0x270;
                glyph++;
            }
            D_800F3D60 += 0x10;
        }
    }
}
