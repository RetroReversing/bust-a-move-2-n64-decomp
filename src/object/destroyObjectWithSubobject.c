#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef void (*DestroyFn)(void **);
void destroyLinkedChildren(void *);

/* Destroys the object's subobject through its destroy slot, then destroys the linked children and frees the object. */
void destroyObjectWithSubobject(void *obj) {
    void **sub;

    sub = *(void ***)((u8 *)obj + 0x2C);
    ((DestroyFn *)*sub)[1](sub);
    destroyLinkedChildren(obj);
}

