#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 data[0x68]; } OSPfs;

extern OSPfs pakHandles[];
extern s16 pakStatus[];
extern u8 D_800AF1F0[];
extern s32 saveFileNo;
extern s16 saveChannel;

s32 osPfsAllocateFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 length, s32 *file_no);
s32 osPfsFindFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 *file_no);

/**
 * Name save file open locals
 */
s32 func_80062A50(s32 channel, s32 flags) {
    s32 result = -1;
    u32 extName = 0;

    if (flags & 0x200) {
        result = osPfsAllocateFile(&pakHandles[channel], 0x3531, 0x4E425545, D_800AF1F0, (u8 *)&extName, 0x980, &saveFileNo);
        if (result != 0) {
            return -5;
        }
        return 0;
    }
    if (pakStatus[channel] == -1) {
        return -4;
    }
    if (pakStatus[channel] == 0) {
        result = osPfsFindFile(&pakHandles[channel], 0x3531, 0x4E425545, D_800AF1F0, (u8 *)&extName, &saveFileNo);
    }
    saveChannel = channel;
    if (result == 0) {
        return 0;
    }
    saveChannel = -1;
    return -4;
    return 0;
}

