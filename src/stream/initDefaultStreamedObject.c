#include "common_local_source_201863463608.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initStreamedObject();
extern char sDefaultStreamedVtable[];
extern char sDefaultStreamData[];

/* Initializes a streamed object from the default stream data, then sets its vtable. */ void initDefaultStreamedObject(s32 **obj, s32 setup) {
    initStreamedObject(obj, setup, sDefaultStreamData, sDefaultStreamData - 0x918);
    *obj = sDefaultStreamedVtable;
}
