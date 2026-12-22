#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *unk0; char pad4[0x14]; void *unk18; s32 unk1C; char pad20[8]; s16 x; s16 y; char pad2C[0x1A]; s16 unk46; s32 unk48; s16 unk4C; } Obj;
void initSpriteObject(Obj *, s16, s16, s32, s32);
void *createDescSprite(void *);
void resetSpriteAnimAlt(Obj *);
extern s16 D_8007E230[][3];
extern s32 D_8007E23C[];
extern s32 D_8007E254[];
static inline void setPos(Obj *o, s16 x, s16 y) { o->x = x; o->y = y; }

/* Sets up a sprite object at a table-driven x position on a fixed row, using the given frame, param, row and column. */
void initPlacedSpriteObject(Obj *obj, s32 frame, s32 param, s32 row, s32 col) {
    initSpriteObject(obj, -0x50, 0x41, 0, 0);
    obj->unk1C = frame;
    obj->unk48 = param;
    obj->unk0 = D_8007E254;
    obj->unk46 = 0;
    obj->unk4C = row;
    obj->unk18 = createDescSprite(D_8007E23C);
    resetSpriteAnimAlt(obj);
    setPos(obj, D_8007E230[row][col], -0x6F);
}
