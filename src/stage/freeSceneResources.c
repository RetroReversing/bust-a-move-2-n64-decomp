#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Vt { s32 unk0; void (*unk4)(void *); } Vt;
typedef struct { Vt *vt; } Base;
typedef struct { char pad0[0x28]; Base *unk28, *unk2C; char pad30[0x4C]; s32 unk7C[4]; s32 unk8C[4]; char pad9C[8]; s32 unkA4[2]; char padAC[0xC]; s32 unkB8[2][3]; char padD0[0x24]; s32 unkF4; } Obj;
#define F(p, o) (*(s32 *) ((s8 *) (p) + (o)))
extern s16 stickScaleEnableMask;
extern s32 D_800B1654;
extern s32 D_800B1658;
void destroyObjectLinks();
void destroyObjectWithBlocks();
void freeSpriteObject();
void destroyObjectNoChildren();
void destroyObjectNoChildrenDup();
void releaseObject();
void freeGameBlock();
void freeObjectBlock();
void freeObjectChildList();

/* Frees every sub-object and list owned by a scene, then the scene itself. */ void freeSceneResources(Obj *scene) {
    s32 i, j;

    stickScaleEnableMask = 0;
    freeSpriteObject(scene->unkF4);
    scene->unk2C->vt->unk4(scene->unk2C);
    scene->unk28->vt->unk4(scene->unk28);
    freeObjectChildList(F(scene, 0xF8));
    releaseObject(F(scene, 0x100));
    releaseObject(F(scene, 0xFC));
    freeGameBlock(F(scene, 0xDC));
    freeGameBlock(F(scene, 0xE0));
    destroyObjectNoChildren(F(scene, 0xE8));
    freeObjectChildList(F(scene, 0xE4));
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            destroyObjectNoChildrenDup(scene->unkB8[i][j]);
        }
    }
    freeObjectChildList(F(scene, 0xD0));
    for (i = 0; i < 4; i++) {
        freeGameBlock(scene->unk7C[i]);
    }
    for (i = 0; i < 4; i++) {
        freeGameBlock(scene->unk8C[i]);
    }
    freeGameBlock(F(scene, 0x9C));
    freeGameBlock(F(scene, 0xA0));
    for (i = 0; i < 2; i++) {
        freeGameBlock(scene->unkA4[i]);
    }
    releaseObject(F(scene, 0x134));
    releaseObject(F(scene, 0x138));
    freeSpriteObject(F(scene, 0x13C));
    freeSpriteObject(F(scene, 0x140));
    destroyObjectWithBlocks(F(scene, 0x38));
    freeGameBlock(F(scene, 0x60));
    freeSpriteObject(F(scene, 0x64));
    freeGameBlock(F(scene, 0x54));
    freeGameBlock(F(scene, 0xEC));
    freeSpriteObject(F(scene, 0x44));
    freeSpriteObject(F(scene, 0x48));
    freeSpriteObject(F(scene, 0x4C));
    freeSpriteObject(F(scene, 0x50));
    freeSpriteObject(D_800B1654);
    freeSpriteObject(D_800B1658);
    freeSpriteObject(F(scene, 0x12C));
    freeGameBlock(F(scene, 0x130));
    freeObjectBlock(F(scene, 0x40));
    destroyObjectLinks(scene);
}

