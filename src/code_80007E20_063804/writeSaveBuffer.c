#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x68]; } Pfs;
s32 osPfsReadWriteFile(Pfs *, s32, s32, s32, s32, void *);
extern s16 saveWriteDone;
extern s32 saveFileNo;
extern s16 saveChannel;
extern Pfs pakHandles[];
/* Writes a save buffer to the current controller pak file; returns the byte count on success or -1 on failure. */ s32 writeSaveBuffer(s32 arg0, void *buffer, s32 size) {
    if (osPfsReadWriteFile(&pakHandles[saveChannel], saveFileNo, 1, 0, size, buffer) != 0) {
        return -1;
    }
    saveWriteDone = 1;
    return size;
}

