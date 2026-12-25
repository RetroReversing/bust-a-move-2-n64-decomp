#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct SaveHandle {
    u8 unk00[4];
    u8 *data;            /* 0x04: save buffer from allocGameMemory */
    u8 unk08[4];
    s32 fileNo;          /* 0x0C: pak file number, negative when not open */
    s16 channel;         /* 0x10: controller pak channel */
} SaveHandle;

u8 *memcpy(u8 *, u8 *, s32);
u8 *allocGameMemory(s32);
void freeGameMemory(u8 *);
s32 openSaveFile(s32, s32);
s32 writeSaveBuffer(s32, u8 *, s32);
void closeSaveFile(s32);
s32 initSaveSlotPak(void *, s32);

/* Writes a save to its controller pak file: opens or creates the file (sized in 8 KB blocks), replaces the RAM copy and writes it out. */
s32 writeSaveToPak(SaveHandle *save, s32 unused, u8 *data, s32 size) {
    s32 ret;
    s32 r;
    s32 blockFlags;
    u8 *oldData;
    u8 *newData;

    ret = initSaveSlotPak(save, 8);
    if (ret < 0) {
        return ret;
    }
    blockFlags = ((u32)(size + 0x1FFF) >> 13) << 16;
    for (;;) {
        r = openSaveFile(save->channel, 2);
        save->fileNo = r;
        if (r >= 0) {
            break;
        }
        r = openSaveFile(save->channel, blockFlags | 0x200);
        save->fileNo = r;
        if (r < 0) {
            return -5;
        }
        closeSaveFile(r);
    }
    oldData = save->data;
    if (oldData != NULL) {
        freeGameMemory(oldData);
    }
    newData = allocGameMemory(size);
    save->data = newData;
    memcpy(newData, data, size);
    ret = writeSaveBuffer(save->fileNo, save->data, size);
    if (ret != size) {
        ret = -7;
    }
    closeSaveFile(save->fileNo);
    return ret;
}
