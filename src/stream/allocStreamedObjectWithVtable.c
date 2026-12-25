#include "common_local_source_201863464566.h"

void *allocGameMemory(s32);
void initStreamedObjectWithVtable(void *, s32);

/* Allocates a 0x48-byte streamed object, initializes it with the stream vtable, and returns it. */ void *allocStreamedObjectWithVtable(s32 streamType) {
    void *obj = allocGameMemory(0x48);
    initStreamedObjectWithVtable(obj, streamType);
    return obj;
}
