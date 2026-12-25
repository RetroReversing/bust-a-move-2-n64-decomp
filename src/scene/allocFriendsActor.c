#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void * allocGameMemory(s32); /* matched callee */
void initFriendsActor(void *, s32); /* matched callee */
/* Allocates a 0x34-byte friends actor, runs initFriendsActor on it (the argument is forwarded but unused), and returns it. */ void *allocFriendsActor(s32 unusedArg) {
    void *actor;

    actor = allocGameMemory(0x34);
    initFriendsActor(actor, unusedArg);
    return actor;
}
