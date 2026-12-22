#include "common_local_source_201863464579.h"

void * allocGameMemory(s32); /* matched callee */
void initFriendsActor(void *, s32); /* matched callee */
void *func_8004A790(s32 arg0) {
    void *temp_v0;

    temp_v0 = allocGameMemory(0x34);
    initFriendsActor(temp_v0, arg0);
    return temp_v0;
}
