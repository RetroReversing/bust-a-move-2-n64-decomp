#include "common_local_source_201863464579.h"

void * allocGameMemory(s32); /* matched callee */
void initFriendsActor(void *, s32); /* matched callee */
/* Allocates a 0x34-byte friends actor, runs initFriendsActor on it (the argument is forwarded but unused), and returns it. */ void *allocFriendsActor(s32 unusedArg) {
    void *actor;

    actor = allocGameMemory(0x34);
    initFriendsActor(actor, unusedArg);
    return actor;
}
