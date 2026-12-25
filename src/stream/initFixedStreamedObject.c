#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initStreamedObject();
extern char sFixedStreamVtable[];
extern char sFixedStreamData[];

/* Initializes a streamed object from the fixed stream data, then replaces its vtable with the fixed one. */
void initFixedStreamedObject(void **obj, s32 slot) {
    initStreamedObject(obj, slot, sFixedStreamData, sFixedStreamData - 0x918);
    *obj = sFixedStreamVtable;
}

