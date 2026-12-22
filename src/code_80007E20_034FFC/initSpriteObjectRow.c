#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void initSpriteObject(void *, s16, s16, void *, s32); void resetSpriteAnim(void *); void *allocSpriteFromDesc(void *);
extern u16 D_8007E1A0[]; extern u8 D_8007E1D8[], D_8007E1F0[];
typedef struct { void *vtbl; u8 pad0[0x14]; void *sprite; s32 animFrame; u8 pad1[8]; s16 x, y; u8 pad2[0x1A]; s16 unk46; s32 unk48; } SpriteObj;
/* Sets up a sprite object for a menu row: fixed x = -0x10, y from the row table D_8007E1A0, anim frame 0. */
void initSpriteObjectRow(SpriteObj *obj, s32 animFrame, s32 unk48, s16 row) {
    initSpriteObject(obj, -0x50, 0x41, 0, 0);
    obj->animFrame = animFrame; obj->unk48 = unk48; obj->vtbl = D_8007E1F0; obj->unk46 = 0;
    obj->sprite = allocSpriteFromDesc(D_8007E1D8);
    resetSpriteAnim(obj);
    obj->x = -0x10; obj->y = D_8007E1A0[row];
}
