#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800790F0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C460 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to func_8000B140 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
s32 piReadByte(s32);
void piWriteByte(s32, s32);

void piCopyBytes(s32 arg0, s32 arg1, s32 arg2) {
    s32 pad[2];
    s32 n = arg2 - 1; if (arg2 != 0) { do { piWriteByte(arg0++, piReadByte(arg1++) & 0xFF); do { n--; } while (0); } while (n != -1); }
}

