#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to read32 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044188 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to read32 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[8]; u8 *p; } PR_Cursor;
s32 read32(PR_Cursor *a) { u8 b0,b1,b2,b3; b0=*a->p++; b1=*a->p++; b2=*a->p++; b3=*a->p++; return (b0<<24)|(b1<<16)|(b2<<8)|b3; }

