#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void * allocGameMemory(s32); /* matched callee */
void initTileBoard(void *, s32); /* matched callee */
void *func_8003DBF0(s32 arg0) {
    void *temp_v0;

    temp_v0 = allocGameMemory(0x40);
    initTileBoard(temp_v0, arg0);
    return temp_v0;
}
