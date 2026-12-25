#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8009FF40 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DCE0 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800631B0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A230 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AA20 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047500 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EB50 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095600 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C68B0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B3B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036C70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094580 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Handles a bus parameter command: for cmd 2, appends value to the bus's list and bumps its count at offset 0x14. Returns 0. */ int alAuxBusParam(char *bus, int cmd, int value) { char *list = *(char **)(bus + 0x1C); if (cmd == 2) { int count = *(int *)(bus + 0x14); *(int *)(bus + 0x14) = count + 1; ((int *)list)[count] = value; } return 0; }

