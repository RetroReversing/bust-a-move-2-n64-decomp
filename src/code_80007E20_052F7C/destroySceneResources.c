#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct SceneObj {
    u8 pad0[0x2C];
    s32 blocksA[2];
    s32 blocksB[2];
    u8 pad1[0x1C];
    s32 spriteObjs[3];
    s32 tailBlocks[2];
} SceneObj;
void freeSpriteObject(s32);
void destroyLinkedObject(SceneObj *);
void freeGameBlock(s32);

/* Frees the game blocks and sprite objects a scene owns, then destroys the scene object. */
void destroySceneResources(SceneObj *scene) {
    s32 i;

    freeGameBlock(scene->tailBlocks[1]);
    freeGameBlock(scene->tailBlocks[0]);
    freeSpriteObject(scene->spriteObjs[2]);
    freeSpriteObject(scene->spriteObjs[1]);
    freeSpriteObject(scene->spriteObjs[0]);
    for (i = 0; i < 2; i++) {
        freeGameBlock(scene->blocksB[i]);
        freeGameBlock(scene->blocksA[i]);
    }
    destroyLinkedObject(scene);
}
