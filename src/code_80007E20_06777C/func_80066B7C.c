#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
u32 func_80062764(s32);

void func_80066B7C(char *arg0) {
    void **node;
    s32 flags;
    void **obj;
    void (*fn)(void **, s32);

    node = (void **)arg0;
    flags = (func_80062764(1) >> 0x10) | 0x20000;
    node = *(void ***)((char *)node + 8);
    if (node != NULL) {
        do {
            obj = *(void ***)((char *)node + 4);
            fn = *(void (**)(void **, s32))((char *)*obj + 0x18);
            node = *(void ***)node;
            fn(obj, flags);
        } while (node != NULL);
    }
}

