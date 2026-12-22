#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __handleMetaMsg in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800433F0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __handleMetaMsg in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern void __setUsptFromTempo(void *arg0, f32 arg1);

void __handleMetaMsg(void *arg0, u8 *arg1)
{
    char pad[0x10];

    if (arg1[8] == 0xFF && arg1[9] == 0x51)
    {
        __setUsptFromTempo(arg0, (f32) ((arg1[0xB] << 16) | (arg1[0xC] << 8) | arg1[0xD]));
    }
}

