#include "common_local_source_201863463890.h"

void initSpriteObject(void **, s32, s32, s32, void *);
extern u8 D_800F31A0[];
extern u8 D_800AE278[];

/* Initializes a sprite object from the default data block, then sets its vtable. */
void initSpriteObjectWithVtable(void **obj) {
    initSpriteObject(obj, 0, 0, 0, D_800F31A0);
    *obj = D_800AE278;
}
