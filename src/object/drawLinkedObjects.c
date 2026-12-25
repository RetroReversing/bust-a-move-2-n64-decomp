#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
u32 func_80062764(s32);

/* Calls the slot 0x18 hook of every linked object in the list at +0x8, passing a flags word built from the current input state. */
void drawLinkedObjects(char *obj) {
    void **node;
    s32 flags;
    void **owner;
    void (*fn)(void **, s32);

    node = (void **)obj;
    flags = (func_80062764(1) >> 0x10) | 0x20000;
    node = *(void ***)((char *)node + 8);
    if (node != NULL) {
        do {
            owner = *(void ***)((char *)node + 4);
            fn = *(void (**)(void **, s32))((char *)*owner + 0x18);
            node = *(void ***)node;
            fn(owner, flags);
        } while (node != NULL);
    }
}

