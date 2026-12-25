#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *allocGameMemory(s32);
void initStreamedObjectWithVtable(void *, s32);

/* Allocates a 0x48-byte streamed object, initializes it with the stream vtable, and returns it. */ void *allocStreamedObjectWithVtable(s32 streamType) {
    void *obj = allocGameMemory(0x48);
    initStreamedObjectWithVtable(obj, streamType);
    return obj;
}

