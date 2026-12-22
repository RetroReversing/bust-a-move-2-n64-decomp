#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Sets the sequence's USPT (microseconds per tick) from its tempo, or to the 0x1E8 default when it has no tempo source. */
void __n_setUsptFromTempo(void *seq, f32 tempo) {
    void *tempoSrc;

    tempoSrc = *(void **)((s8 *)seq + 0x18);
    if (tempoSrc != NULL) {
        *(s32 *)((s8 *)seq + 0x24) = (s32)(tempo * *(f32 *)((s8 *)tempoSrc + 8));
    } else {
        *(s32 *)((s8 *)seq + 0x24) = 0x1E8;
    }
}
