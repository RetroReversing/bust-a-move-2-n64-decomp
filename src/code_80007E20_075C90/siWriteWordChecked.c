#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A2B30 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B710 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in PENNY RACERS (matched), with its names changed by decompdecomp */
void func_8006D160(char *, char *, s32);
s32 func_80075070(void);

s32 siWriteWordChecked(s32 arg0, s32 arg1) {
    if (arg0 & 3) {
        func_8006D160("EX", "sirawwrite.c", 0x34);
    }
    if (func_80075070() != 0) {
        return -1;
    }
    *(vs32 *)(arg0 | 0xA0000000) = arg1;
    return 0;
}

