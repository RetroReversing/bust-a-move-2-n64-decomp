#include "common_local_source_201863464130.h"

typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} OSPfsState;

extern u16 *D_800F3D60;
extern s32 D_800F14B0[];
extern OSPfsState D_800F5D70[];
extern u8 *D_800B00F4[];
extern u16 D_800B0100[];
extern s16 D_800B0108[];
extern u8 D_8000304C[];

void func_80064598(u8 *str, s32 len, u16 fg, u16 bg);
void func_80064500(s32 c, u16 fg, u16 bg);
void func_8006444C(u16 n, u8 *out);

#define FB(x, y) ((u16 *)(0x80300000 + ((y) * 640 + (x)) * 2))

void func_800635B0(s32 kind, s32 idx, u16 fg, u16 fg2, u16 bg) {
    u8 buf[4];
    s32 y = idx * 20 + 0x54;

    if (idx < 16) {
        if (D_800F14B0[idx] == 0) {
            D_800F3D60 = FB(0x7E, y);
            func_80064598((u8 *)D_800F5D70[idx].game_name, 16, fg, bg);
            if (D_800F5D70[idx].ext_name[0] != 0) {
                func_80064500(0x3C, fg, bg);
                D_800F3D60 -= 8;
                func_80064500(D_800F5D70[idx].ext_name[0], fg, bg);
            }
            D_800F3D60 = FB(0x196, y);
            func_8006444C((D_800F5D70[idx].file_size + 0xFF) >> 8, buf);
            func_80064598(buf, 3, fg, bg);
            D_800F3D60 += D_800B0108[kind];
            func_80064598(D_800B00F4[kind], D_800B0100[kind], fg2, bg);
        }
        if (idx < 9) {
            D_800F3D60 = FB(0x63, y);
            func_80064500(idx + 0x11, fg, bg);
        } else {
            D_800F3D60 = FB(0x5C, y);
            func_80064500(0x11, fg, bg);
            D_800F3D60 = FB(0x64, y);
            func_80064500(idx + 7, fg, bg);
        }
        D_800F3D60 = FB(0x6F, y);
        func_80064500(0x3E, fg, bg);
    } else {
        D_800F3D60 = FB(0x5E, idx * 20 + 0x58);
        func_80064598(D_8000304C, 4, fg, bg);
    }
}
