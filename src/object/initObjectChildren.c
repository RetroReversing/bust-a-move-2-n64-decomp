#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    void *vt;
    u8 pad4[0x28];
    s32 parent;
    u8 pad30[0x14];
    void *children[16];
} ChildOwner;

extern u8 D_8007FFD0[];
extern u8 D_80080030[];
extern u8 D_800F33E0[];

s32 initStreamedObject(void *obj, s32 arg1, u8 *animData, u8 *texData);
void *createChildObject(s32 parent, s32 *desc);

/* Sets up a stream-loaded object, then fills its 16 child slots from the descriptor table. */
void initObjectChildren(ChildOwner *obj, s32 arg1) {
    s32 *desc;
    s32 parent;
    s32 i;

    initStreamedObject(obj, arg1, D_800F33E0, D_800F33E0 - 0x918);
    i = 0;
    desc = (s32 *)D_8007FFD0;
    parent = obj->parent;
    obj->vt = D_80080030;
    do {
        obj->children[i] = createChildObject(parent, desc);
        i += 1;
        desc += 1;
    } while (i < 16);
}
