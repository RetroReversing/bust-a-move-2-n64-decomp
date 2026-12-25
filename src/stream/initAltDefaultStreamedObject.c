#include "common_local_source_201863463644.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initStreamedObject();
extern char sAltDefaultStreamedVtable[];
extern char sAltDefaultStreamData[];

/* Initializes a streamed object from the alternate default stream data, then sets its vtable. */ void initAltDefaultStreamedObject(s32 **obj, s32 setup) {
    initStreamedObject(obj, setup, sAltDefaultStreamData, sAltDefaultStreamData - 0x918);
    *obj = sAltDefaultStreamedVtable;
}
