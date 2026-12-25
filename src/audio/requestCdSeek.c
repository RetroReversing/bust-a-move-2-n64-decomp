#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void cdControl(s32, s32 *, s32);
/* Stores the requested index in the stream, marks the stream as seeking (state 2), and issues a seek command for the table entry at that index. */ void requestCdSeek(void *stream, s32 index) {
    F(s16, stream, 0x18) = index;
    F(s16, stream, 0x14) = 2;
    cdControl(0x16, F(s32 *, stream, 0xC) + index, 0);
}

