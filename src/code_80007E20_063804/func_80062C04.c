#include "common_local_source_201863464108.h"

typedef struct { u8 pad[0x68]; } Pfs;
s32 osPfsReadWriteFile(Pfs *, s32, s32, s32, s32, void *);
extern s16 D_800AF1C8;
extern s32 D_800EE24C;
extern s16 D_800EF34C;
extern Pfs D_800F3B88[];
s32 func_80062C04(s32 arg0, void *arg1, s32 arg2) {
    if (osPfsReadWriteFile(&D_800F3B88[D_800EF34C], D_800EE24C, 1, 0, arg2, arg1) != 0) {
        return -1;
    }
    D_800AF1C8 = 1;
    return arg2;
}
