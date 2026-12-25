#include "common_local_source_201863464569.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 allocGameMemory(s32);
void initFixedStreamedObject(void **, s32);

/* Allocates a 0x48-byte streamed object and initializes it from the fixed stream data. Returns the object. */
s32 createFixedStreamedObject(s32 slot) {
    s32 obj;

    obj = allocGameMemory(0x48);
    initFixedStreamedObject(obj, slot);
    return obj;
}
