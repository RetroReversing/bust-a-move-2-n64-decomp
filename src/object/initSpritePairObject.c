#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSelfLinkedObject(void *);
s32 createSpriteFromDesc(u8 *);
extern u8 D_800AE1F0[][0x16];
extern u8 D_800AE21C[];
/* Sets up an object header, stores its sprite-table pointer at offset 0, and creates the two sprites described by D_800AE1F0 into slots at 0x2C and 0x30. */ void initSpritePairObject(void *obj) {
    s32 spriteIndex;
    initSelfLinkedObject(obj);
    F(u8 *, obj, 0) = D_800AE21C;
    for (spriteIndex = 0; spriteIndex < 2; spriteIndex++) {
        (&F(s32, obj, 0x2C))[spriteIndex] = createSpriteFromDesc(D_800AE1F0[spriteIndex]);
    }
}

