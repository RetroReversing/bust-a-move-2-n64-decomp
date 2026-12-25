#include "decompdecomp_sync_9e39880b007527430cb5.h"
#line 1 "func.c"
extern s16 stickScaleEnableMask;
extern void *D_800B1670, *D_800B1674;
void freeGameBlock(void *);
void freeSpriteObject(void *);
void releaseObject(void *);
void destroyObjectWithBlocks(void *);
void freeObjectBlock(void *);
void destroyObjectNoChildren(void *);
void freeObjectChildList(void *);
void destroyObjectLinks(void *);
/* Alt of freeScreenState: frees the same child objects and lists in the same order. */
void freeScreenStateAlt(ScreenState *state) {
    s32 i;

    stickScaleEnableMask = 0;
    state->unk2C->vt->unk4(state->unk2C);
    state->unk28->vt->unk4(state->unk28);
    freeGameBlock(state->uDC);
    freeGameBlock(state->uE0);
    destroyObjectNoChildren(state->uE8);
    freeObjectChildList(state->uE4);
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
    releaseObject(state->u124);
    releaseObject(state->u128);
    freeSpriteObject(state->u12C);
    freeSpriteObject(state->u130);
    freeSpriteObject(D_800B1674);
    freeSpriteObject(D_800B1670);
    destroyObjectWithBlocks(state->u38);
    freeGameBlock(state->u60);
    freeSpriteObject(state->u64);
    freeGameBlock(state->u54);
    freeGameBlock(state->uEC);
    freeSpriteObject(state->u44);
    freeSpriteObject(state->u48);
    freeGameBlock(state->u4C);
    freeGameBlock(state->u50);
    freeSpriteObject(state->uF8);
    freeSpriteObject(state->uFC);
    freeSpriteObject(state->u100);
    freeSpriteObject(state->u114);
    freeSpriteObject(state->u118);
    freeSpriteObject(state->u11C);
    freeSpriteObject(state->u104);
    freeGameBlock(state->u108);
    freeGameBlock(state->u10C);
    freeGameBlock(state->u110);
    freeObjectBlock(state->u40);
    destroyObjectLinks(state);
}
