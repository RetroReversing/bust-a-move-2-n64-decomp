#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alSeqSecToTicks in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043F60 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts seconds to sequencer ticks at the given tempo (microseconds per quarter note), using the sequence's ticks-per-quarter-note field at 0x18. */ u32 alSeqSecToTicks(void *seq, f32 sec, u32 tempo) { return (u32)((sec * 1000000.0 * *(s16 *)((u8 *)seq+0x18)) / tempo); }

