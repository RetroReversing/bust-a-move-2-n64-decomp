#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 *allocGameMemory();
s32 cdStreamTick();
s32 createRecordIndex();

/* Resolves the table of stream entries: when the stream is idle, allocates an array of pointers and fills it with each entry's address, computed from the table base and the entry's offset. */
s32 resolveStreamTable(void *stream) {
    s32 *entries;
    char *cursor;
    s32 idx;
    s32 status;
    void *table;
    void *entry;
    s32 offset;

    status = cdStreamTick();
    if (status == 0) {
        table = M2C_FIELD(stream, void **, 4);
        idx = 0;
        entries = allocGameMemory(M2C_FIELD(table, s32 *, 4) * 4);
        M2C_FIELD(stream, s32 **, 0xC) = entries;
        cursor = entries;
        if (status < M2C_FIELD(table, s32 *, 4)) {
            entry = table;
            do {
                offset = M2C_FIELD(entry, s32 *, 8);
                entry += 4;
                idx += 1;
                *(s32 *)cursor = createRecordIndex(table + offset);
                cursor += 4;
            } while (idx < M2C_FIELD(table, s32 *, 4));
        }
    }
    return status;
}

