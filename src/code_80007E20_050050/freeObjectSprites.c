#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x2C]; s32 x2C, x30, x34, x38, x3C, x40[11], x6C[3], x78[2], x80[4], x90[3], x9C[3], xA8, xAC[8], xCC; } Obj;
void freeGameBlock(s32);
void releaseObject(s32);
void freeSpriteObject(s32);
void freeObjectChildList(s32);
void freeObjectBlock(s32);
void destroyLinkedObject(Obj *);
/* Frees every sprite and sub-object the object owns, then the object's own resources; called when the object is torn down. */ void freeObjectSprites(Obj *obj) {
    s32 i;

    freeGameBlock(obj->xCC);
    for (i = 0; i < 8; i++) {
        releaseObject(obj->xAC[i]);
    }
    freeGameBlock(obj->xA8);
    for (i = 0; i < 4; i++) {
        freeSpriteObject(obj->x80[i]);
    }
    for (i = 0; i < 3; i++) {
        freeSpriteObject(obj->x9C[i]);
        freeSpriteObject(obj->x90[i]);
    }
    for (i = 0; i < 2; i++) {
        freeSpriteObject(obj->x78[i]);
    }
    for (i = 0; i < 3; i++) {
        freeSpriteObject(obj->x6C[i]);
    }
    for (i = 0; i < 11; i++) {
        freeSpriteObject(obj->x40[i]);
    }
    releaseObject(obj->x3C);
    releaseObject(obj->x38);
    releaseObject(obj->x34);
    freeObjectChildList(obj->x30);
    freeObjectBlock(obj->x2C);
    destroyLinkedObject(obj);
}

