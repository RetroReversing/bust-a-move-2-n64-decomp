#include "decompdecomp_sync_a731002a260651124afb.h"
#line 1 "func.c"
extern s16 stickScaleEnableMask;
extern s32 D_800B1640;
extern s32 D_800B1644;
void destroyObjectLinks();
void destroyObjectWithBlocks();
void freeSpriteObject();
void destroyObjectNoChildren();
void destroyObjectNoChildrenDup();
void releaseObject();
void freeGameBlock();
void freeObjectBlock();
void freeObjectChildList();
/* Frees a ScreenState: its base objects, its child sprites and lists, and its shared handles. */
void freeScreenState(ScreenState *state) {
    s32 i;
    s32 j;

    stickScaleEnableMask = 0;
    state->unk2C->vt->unk4(state->unk2C);
    state->unk28->vt->unk4(state->unk28);
    freeObjectChildList(state->u11C);
    releaseObject(state->u124);
    releaseObject(state->u120);
    freeGameBlock(state->uDC);
    freeGameBlock(state->uE0);
    destroyObjectNoChildren(state->uE8);
    freeObjectChildList(state->uE4);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            destroyObjectNoChildrenDup(state->unkB8[i][j]);
        }
    }
    freeObjectChildList(state->uD0);
    for (i = 0; i < 4; i++) {
        freeGameBlock(state->unk7C[i]);
    }
    for (i = 0; i < 4; i++) {
        freeGameBlock(state->unk8C[i]);
    }
    freeGameBlock(state->u9C);
    freeGameBlock(state->uA0);
    for (i = 0; i < 2; i++) {
        freeGameBlock(state->unkA4[i]);
    }
    freeGameBlock(state->u74);
    freeGameBlock(state->u78);
    releaseObject(state->u130);
    releaseObject(state->u134);
    freeSpriteObject(state->u138);
    freeSpriteObject(state->u13C);
    freeSpriteObject(D_800B1640);
    freeSpriteObject(D_800B1644);
    destroyObjectWithBlocks(state->u38);
    freeGameBlock(state->u60);
    freeSpriteObject(state->u64);
    freeGameBlock(state->u54);
    freeGameBlock(state->uEC);
    freeSpriteObject(state->u44);
    freeSpriteObject(state->u48);
    freeSpriteObject(state->u4C);
    freeSpriteObject(state->u50);
    freeSpriteObject(state->u128);
    freeGameBlock(state->u12C);
    freeObjectBlock(state->u40);
    destroyObjectLinks(state);
}
