#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A0F00 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048428 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Stores a value into the save-parameter block: slot 0 for param 1, slot 5 for param 6; returns 0 */ int alSaveParam(int *saveParams, int param, int value) { switch (param) { case 1: saveParams[0] = value; break; case 6: saveParams[5] = value; break; } return 0; }

