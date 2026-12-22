#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s16 groupCount;
    s16 groupsOffset;
} Header;

typedef struct {
    void *vt;
    Header *data;
    s32 **groupTable;
} RecordIndex;

extern u8 D_800B02F0[];
void *allocGameMemory(s32 size);

/* Indexes the record groups in a data block: stores the start of each group in groupTable. Each group is a count followed by records of 0x10 or 0x14 bytes, the size set by a flag bit. */
void buildRecordIndex(RecordIndex *index, Header *data) {
    s32 **slot;
    s32 *group;
    s32 *rec;
    s32 i;
    s32 n;

    index->vt = D_800B02F0;
    index->data = data;
    group = (s32 *)((u8 *)data + (data->groupsOffset * 8 + 8));
    index->groupTable = allocGameMemory(data->groupCount * 4);
    slot = index->groupTable;
    for (i = data->groupCount; i > 0; i--) {
        *slot = group;
        n = *group;
        rec = group + 1;
        for (; n > 0; n--) {
            if (*(u16 *)((u8 *)rec + 6) & 0xF000) {
                rec = (s32 *)((u8 *)rec + 0x10);
            } else {
                rec = (s32 *)((u8 *)rec + 0x14);
            }
        }
        group = rec;
        slot++;
    }
}
