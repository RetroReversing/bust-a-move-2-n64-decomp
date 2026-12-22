#include "common_local_source_201863464560.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void *func_800192C4(void);
void func_8001A094(void *, s32, s32);
void *func_8001A040(s32 arg0, s32 arg1) {
    void *p = func_800192C4();
    func_8001A094(p, arg0, arg1);
    return p;
}
