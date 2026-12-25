#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initStreamedObject();
extern char sAltDefaultStreamedVtable[];
extern char sAltDefaultStreamData[];

/* Initializes a streamed object from the alternate default stream data, then sets its vtable. */ void initAltDefaultStreamedObject(s32 **obj, s32 setup) {
    initStreamedObject(obj, setup, sAltDefaultStreamData, sAltDefaultStreamData - 0x918);
    *obj = sAltDefaultStreamedVtable;
}

