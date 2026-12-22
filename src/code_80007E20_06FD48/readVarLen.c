#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to readVarLen in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800441D8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800381F8 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032230 (matched), with its names changed by decompdecomp */
/* identical to readVarLen (matched), with its names changed by decompdecomp */
int readVarLen(void *arg0) {
    u8 *temp_v0;
    u8 *temp_v1_2;
    u8 temp_v1;
    int var_a0;

    temp_v0 = *(u8 **)((s8 *)arg0 + 8);
    *(u8 **)((s8 *)arg0 + 8) = temp_v0 + 1;
    var_a0 = *temp_v0;
    if (var_a0 & 0x80) {
        var_a0 &= 0x7F;
        do {
            temp_v1_2 = *(u8 **)((s8 *)arg0 + 8);
            *(u8 **)((s8 *)arg0 + 8) = temp_v1_2 + 1;
            temp_v1 = *temp_v1_2;
            var_a0 = (var_a0 << 7) + (temp_v1 & 0x7F);
        } while (temp_v1 & 0x80);
    }
    return var_a0;
}

