#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x2C];
    s32 sub2C;
    s32 grid[3][4];
    s32 pad60;
    s32 link64;
    s32 link68;
    s32 gameBlock6C;
    s32 sprite70;
    s32 sprite74;
} GridObject;
void freeSpriteObject(s32);
void destroyLinkedObject(GridObject *);
void freeGameBlock(s32);
void unlinkObjects(GridObject *, s32);
void freeGameBlockObject(s32);

/* Frees a 3x4 grid of sub-objects, the sprites and game block owned by the object, and unlinks it before destroying the object itself. */
void destroyObjectGrid(GridObject *obj) {
    s32 i, j;

    freeSpriteObject(obj->sprite74);
    freeSpriteObject(obj->sprite70);
    freeGameBlock(obj->gameBlock6C);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            freeGameBlockObject(obj->grid[i][j]);
        }
    }
    freeGameBlockObject(obj->sub2C);
    unlinkObjects(obj, obj->link68);
    unlinkObjects(obj, obj->link64);
    destroyLinkedObject(obj);
}
