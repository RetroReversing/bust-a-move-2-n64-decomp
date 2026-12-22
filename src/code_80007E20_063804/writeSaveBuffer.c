#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x68]; } Pfs;
s32 osPfsReadWriteFile(Pfs *, s32, s32, s32, s32, void *);
extern s16 D_800AF1C8;
extern s32 saveFileNo;
extern s16 saveChannel;
extern Pfs pakHandles[];
s32 writeSaveBuffer(s32 arg0, void *arg1, s32 arg2) {
    if (osPfsReadWriteFile(&pakHandles[saveChannel], saveFileNo, 1, 0, arg2, arg1) != 0) {
        return -1;
    }
    D_800AF1C8 = 1;
    return arg2;
}

