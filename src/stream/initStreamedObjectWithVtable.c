#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initStreamedObject();
extern char D_8007FDC0[];
extern char D_800F3350[];

/* Initializes a streamed object with the fixed stream data blocks, then sets its vtable in the first word. */ void initStreamedObjectWithVtable(s32 **obj, s32 initParam) {
    initStreamedObject(obj, initParam, D_800F3350, D_800F3350 - 0x918);
    *obj = D_8007FDC0;
}

