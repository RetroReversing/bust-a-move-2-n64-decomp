#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 count; s32 offsets[1]; } StreamChunkList;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } TileCopyJob;
typedef struct { s16 x, y, w, h; } TileRect;

s32 setCdStreamTable(void *);
s32 parseCdStreamTable(s32 *);
void copyTileRectData(TileRect *, u8 *);
s32 emptyResetStep(s32);

/* Applies every streamed chunk in the list: each chunk's tile rectangles are copied into the tile buffer, then the stream is closed. */
void cdStreamApply(void *stream) {
    s32 job[5];
    s32 i;
    StreamChunkList *list;

    list = *(StreamChunkList **)((u8 *)stream + 4);
    for (i = 0; i < list->count; i++) {
        setCdStreamTable((s32) list + list->offsets[i]);
        parseCdStreamTable(job);
        if (job[2] != 0) {
            copyTileRectData((TileRect *) job[1], (u8 *) job[2]);
        }
        if (job[4] != 0) {
            copyTileRectData((TileRect *) job[3], (u8 *) job[4]);
        }
    }
    emptyResetStep(0);
}
