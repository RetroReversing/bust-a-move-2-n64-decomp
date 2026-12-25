#include "decompdecomp_sync_b51b44c5f4b5d64a089e.h"
#line 1 "func.c"
typedef struct { char pad0[0x28]; s16 x, y; char pad2C[8]; s16 unk34; } Spr;
typedef struct { char pad0[0x28]; s16 x, y; char pad2C[0x18]; Spr *unk44, *unk48, *unk4C, *unk50; Spr *unk54[4]; s16 unk64, unk66, unk68, unk6A; } Obj;
#define SET(p, a, b) { (p)->x = (a); (p)->y = (b); }
extern s16 stageObjectXPos[];
void setSpriteState(Obj *, s32);
/* Places a stage object and its child sprites at their slot x position, sets default sprite offsets, clears child sprite flags and sets the object to state 1. */ void resetStageObjectSprites(Obj *obj) {
    s32 i;

    SET(obj, stageObjectXPos[obj->unk64], -0x10);
    SET(obj->unk44, stageObjectXPos[obj->unk64], -0x10);
    SET(obj->unk48, stageObjectXPos[obj->unk64], -0x38);
    SET(obj->unk4C, stageObjectXPos[obj->unk64], -0x10);
    obj->unk68 = 0x10;
    obj->unk6A = -1;
    setSpriteState(obj, 1);
    obj->unk48->unk34 = 0;
    obj->unk4C->unk34 = 0;
    obj->unk50->unk34 = 0;
    for (i = 0; i < 4; i++) {
        obj->unk54[i]->unk34 = 0;
    }
}

