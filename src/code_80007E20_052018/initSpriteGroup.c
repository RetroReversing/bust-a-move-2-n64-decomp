#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vt; u8 p4[0x18]; s32 unk1C; u8 p20[0x20]; void *childA; void *childB; s32 unk48; u8 p4C[2]; s16 unk4E; s16 unk50; } SpriteGroup;
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 allocSpriteFromDesc(u8 *);
extern u8 defaultSpriteDesc[];
void setSpriteAnimFrame(void *, s32, u8 *);
void *createSpriteChild(s32);
extern u8 D_800815E0[];
extern u8 D_80081604[];

/* Initialises a sprite group object: sets up its own sprite, then creates two child sprites (childA, childB) and resets the group's state fields. */
void initSpriteGroup(SpriteGroup *group, s32 unk1C) {
    initSpriteObject(group, 0, 0, defaultSpriteDesc, 0);
    group->vt = D_80081604;
    group->childA = createSpriteChild(unk1C);
    group->childB = createSpriteChild(unk1C);
    setSpriteAnimFrame(group->childB, 2, D_800815E0);
    group->unk48 = -1;
    group->unk4E = 0;
    group->unk50 = 0;
    group->unk1C = unk1C;
    setSpriteAnimFrame(group, 0x13, 0);
    setSpriteAnimFrame(group->childA, 3, 0);
}
