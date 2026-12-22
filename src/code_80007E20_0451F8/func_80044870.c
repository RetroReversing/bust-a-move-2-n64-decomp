#include "common_local_source_201863464566.h"

void *allocGameMemory(s32);
void func_800448B8(void *, s32);

void *func_80044870(s32 arg0) {
    void *p = allocGameMemory(0x48);
    func_800448B8(p, arg0);
    return p;
}
