#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __vsPan in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800436C4 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __vsPan in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/**
 * Name voice/ctx params and the pan index; describe the result
 */
s32 __vsPan(void *voice, void *ctx) {
    s32 panIdx;
    s32 pan;

    panIdx = (*(u8 *)((u8 *)voice + 0x31) << 4) + *(s32 *)((u8 *)ctx + 0x60);
    pan = (*(u8 *)((u8 *)panIdx + 7) - 0x40) + *(u8 *)(*(s32 *)((u8 *)voice + 0x20) + 0xC);
    pan = pan & ((s32)~pan >> 0x1F);
    if (pan >= 0x80) {
        pan = 0x7F;
    }
    return pan & 0xFF;
}

