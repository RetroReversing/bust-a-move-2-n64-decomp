#include "common_local_source_201863464574.h"

void * allocGameMemory(s32); /* matched callee */
void loadActorWithStream(void *, s32, s32); /* matched callee */
void *func_80035D60(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = allocGameMemory(0x48);
    loadActorWithStream(temp_v0, arg0, arg1);
    return temp_v0;
}
