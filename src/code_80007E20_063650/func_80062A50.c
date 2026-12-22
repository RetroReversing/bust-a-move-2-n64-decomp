#include "common_local_source_201863464106.h"

typedef struct { u8 data[0x68]; } OSPfs;

extern OSPfs D_800F3B88[];
extern s16 D_800F5F78[];
extern u8 D_800AF1F0[];
extern s32 D_800EE24C;
extern s16 D_800EF34C;

s32 osPfsAllocateFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 length, s32 *file_no);
s32 osPfsFindFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 *file_no);

s32 func_80062A50(s32 channel, s32 flags) {
    s32 ret = -1;
    u32 ext = 0;

    if (flags & 0x200) {
        ret = osPfsAllocateFile(&D_800F3B88[channel], 0x3531, 0x4E425545, D_800AF1F0, (u8 *)&ext, 0x980, &D_800EE24C);
        if (ret != 0) {
            return -5;
        }
        return 0;
    }
    if (D_800F5F78[channel] == -1) {
        return -4;
    }
    if (D_800F5F78[channel] == 0) {
        ret = osPfsFindFile(&D_800F3B88[channel], 0x3531, 0x4E425545, D_800AF1F0, (u8 *)&ext, &D_800EE24C);
    }
    D_800EF34C = channel;
    if (ret == 0) {
        return 0;
    }
    D_800EF34C = -1;
    return -4;
    return 0;
}
