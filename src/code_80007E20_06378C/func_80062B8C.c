#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 osPfsReadWriteFile();
extern s32 saveFileNo;
extern s16 saveChannel;
extern char pakHandles[];

s32 func_80062B8C(s32 arg0, s32 arg1, s32 arg2) {
    if (osPfsReadWriteFile((saveChannel * 0x68) + pakHandles, saveFileNo, 0, 0, arg2, arg1) != 0) {
        return -1;
    }
    return arg2;
}

