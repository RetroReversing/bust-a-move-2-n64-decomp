#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __n_setUsptFromTempo in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042268 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __n_setUsptFromTempo in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void __n_setUsptFromTempo(void *arg0, f32 arg1) {
    void *temp_v0;

    temp_v0 = *(void **)((s8 *)arg0 + 0x18);
    if (temp_v0 != NULL) {
        *(s32 *)((s8 *)arg0 + 0x24) = (s32)(arg1 * *(f32 *)((s8 *)temp_v0 + 8));
    } else {
        *(s32 *)((s8 *)arg0 + 0x24) = 0x1E8;
    }
}

