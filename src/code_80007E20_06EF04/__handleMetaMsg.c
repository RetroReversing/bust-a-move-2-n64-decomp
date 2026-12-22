#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __handleMetaMsg in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800433F0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __handleMetaMsg in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Handles a MIDI meta event: a set-tempo message (FF 51) sets the sequence tempo from its 3-byte value. */
extern void __setUsptFromTempo(void *seqp, f32 tempo);

void __handleMetaMsg(void *seqp, u8 *msg)
{
    char pad[0x10];

    if (msg[8] == 0xFF && msg[9] == 0x51)
    {
        __setUsptFromTempo(seqp, (f32) ((msg[0xB] << 16) | (msg[0xC] << 8) | msg[0xD]));
    }
}

