#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initStreamedObject();
extern char sAltFixedStreamVtable[];
extern char sAltFixedStreamData[];

/* Initializes a streamed object from the alternate fixed stream data, then replaces its vtable with the alternate one. */
void initAltFixedStreamedObject(void **obj, s32 slot) {
    initStreamedObject(obj, slot, sAltFixedStreamData, sAltFixedStreamData - 0x918);
    *obj = sAltFixedStreamVtable;
}

