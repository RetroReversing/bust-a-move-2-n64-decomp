#include "common_local_source_201863464107.h"

s32 osPfsReadWriteFile();
extern s32 saveFileNo;
extern s16 saveChannel;
extern char pakHandles[];

s32 readSaveFile(s32 arg0, s32 arg1, s32 arg2) {
    if (osPfsReadWriteFile((saveChannel * 0x68) + pakHandles, saveFileNo, 0, 0, arg2, arg1) != 0) {
        return -1;
    }
    return arg2;
}
