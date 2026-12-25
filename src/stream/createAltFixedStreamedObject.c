#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 allocGameMemory(s32);
void initAltFixedStreamedObject(void **, s32);

/* Allocates a 0x48-byte streamed object and initializes it from the alternate fixed stream data. Returns the object. */
s32 createAltFixedStreamedObject(s32 slot) {
    s32 obj;

    obj = allocGameMemory(0x48);
    initAltFixedStreamedObject(obj, slot);
    return obj;
}

