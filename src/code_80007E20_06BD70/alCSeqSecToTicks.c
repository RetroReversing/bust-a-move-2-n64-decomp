#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alCSeqSecToTicks in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800405FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqSecToTicks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
u32 alCSeqSecToTicks(void **seq, f32 sec, u32 tempo) { return (u32)((sec*1000000.0 * *(u32 *)((u8 *)*seq+0x40))/tempo); }

