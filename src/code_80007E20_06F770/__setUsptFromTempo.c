#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __setUsptFromTempo in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043C00 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Sets the player's microseconds-per-tick from tempo and the sequence's tick scale, or a default if there is no sequence. */ void __setUsptFromTempo(void *player, f32 tempo) {
    void *seq;

    seq = *(void **)((s8 *)player + 0x18);
    if (seq != NULL) {
        *(s32 *)((s8 *)player + 0x24) = (s32)(tempo * *(f32 *)((s8 *)seq + 0x14));
    } else {
        *(s32 *)((s8 *)player + 0x24) = 0x1E8;
    }
}

