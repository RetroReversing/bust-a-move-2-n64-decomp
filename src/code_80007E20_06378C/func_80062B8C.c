#include "common_local_source_201863464107.h"

s32 osPfsReadWriteFile();
extern s32 D_800EE24C;
extern s16 D_800EF34C;
extern char D_800F3B88[];

s32 func_80062B8C(s32 arg0, s32 arg1, s32 arg2) {
    if (osPfsReadWriteFile((D_800EF34C * 0x68) + D_800F3B88, D_800EE24C, 0, 0, arg2, arg1) != 0) {
        return -1;
    }
    return arg2;
}
