#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 w[6];
} Blk6;

s32 allocGameMemory(s32);
void freeGameMemory(s32);
void cdControl(s32, s32 *, s32);
s32 cdPollStatusStub(s32, s32);
void stopMusicAndLoadBlock(u32, s32, s32);

/* Advances a CD stream by one step: when idle, reads the 6-word file header from the request, allocates a buffer of whole 2 KB sectors for its size and starts the read; it goes idle again once the CD stops reporting data. */ void cdStreamTick(void *stream, void *request) {
    Blk6 header;
    u32 sectorCount;

    if (*(s16 *)((u8 *)stream + 8) == 0) {
        if (*(s32 *)((u8 *)stream + 4) != 0) {
            freeGameMemory(*(s32 *)((u8 *)stream + 4));
        }
        do { header = *(Blk6 *)request; } while (0);
        sectorCount = ((u32) (header.w[1] + 0x7FF)) >> 11;
        *(s32 *)((u8 *)stream + 4) = allocGameMemory(sectorCount << 11);
        cdControl(2, header.w, 0);
        stopMusicAndLoadBlock(sectorCount, *(s32 *)((u8 *)stream + 4), 0x80);
        *(s16 *)((u8 *)stream + 8) = 1;
    }
    if (cdPollStatusStub(1, 0) <= 0) {
        *(s16 *)((u8 *)stream + 8) = 0;
    }
}

