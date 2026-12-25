#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 mode;
    u8 *bufA;
    u8 *bufAExtra;
    u8 *bufB;
    u8 *bufBExtra;
} StreamCursors;

extern u8 cdStreamDisabled;
extern s32 *cdStreamTable;

/* Points the stream cursors at the buffers in the loaded table header; clears the extra pointers when streaming is off. */
StreamCursors *parseCdStreamTable(StreamCursors *cursors) {
    s32 *header;
    s32 *entry;
    s32 flags;
    s32 kind;
    s32 hasBuffers;

    if (cdStreamDisabled) {
        cursors->bufAExtra = 0;
        cursors->bufBExtra = 0;
        return cursors;
    }
    header = cdStreamTable;
    flags = header[1];
    entry = header + 2;
    kind = flags & 3;
    hasBuffers = 0;
    if (kind < 2) {
        hasBuffers = kind >= 0;
    }
    cursors->mode = flags;
    if (hasBuffers) {
        cursors->bufA = (u8 *)(header + 3);
        cursors->bufAExtra = (u8 *)(header + 5);
        entry = (s32 *)((u8 *)entry + header[2]);
    } else {
        cursors->bufA = cursors->bufAExtra = 0;
    }
    cursors->bufB = (u8 *)(entry + 1);
    cursors->bufBExtra = (u8 *)(entry + 3);
    return cursors;
}
