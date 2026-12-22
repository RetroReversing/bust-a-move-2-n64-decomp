#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alCSeqSecToTicks in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800405FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqSecToTicks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts a time in seconds to MIDI ticks, using the sequence's ticks-per-beat value and the tempo in microseconds per beat. */ u32 alCSeqSecToTicks(void **sequence, f32 seconds, u32 microsecondsPerBeat) { return (u32)((seconds*1000000.0 * *(u32 *)((u8 *)*sequence+0x40))/microsecondsPerBeat); }

