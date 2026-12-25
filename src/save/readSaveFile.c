#include "common_local_source_201863464107.h"

s32 osPfsReadWriteFile();
extern s32 saveFileNo;
extern s16 saveChannel;
extern char pakHandles[];

/* Reads size bytes of the current save file from the controller pak into buffer; returns size, or -1 on failure. */ s32 readSaveFile(s32 unused, s32 buffer, s32 size) {
    if (osPfsReadWriteFile((saveChannel * 0x68) + pakHandles, saveFileNo, 0, 0, size, buffer) != 0) {
        return -1;
    }
    return size;
}
