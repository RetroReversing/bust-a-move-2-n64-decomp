#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; } Vec2s;
typedef struct { u8 pad0[0xA]; u16 unkA; u8 padC[3]; u8 unkF; s16 unk10; s16 unk12; u8 r; u8 g; u8 b; u8 pad17[3]; s16 unk1A; } Spr;
typedef struct { void *vt; Spr spr; } Obj;
extern u8 D_8007DF40[];
extern Vec2s textOffsets[];
void setupSpriteObject(Obj *, s16, s16, s16, s32);

/* Initializes a number sprite like setupSpriteObject, then sets its vtable, 16x24 size, grey tint and the screen position at index in textOffsets. */
void initNumberSprite(Obj *obj, s16 x, s16 y, s16 attr, s32 data, s16 index) {
    Spr *sprite;
    setupSpriteObject(obj, x, y, attr, data);
    obj->vt = D_8007DF40;
    sprite = &obj->spr;
    sprite->unkA = 0x10;
    sprite->unkF = 0x18;
    sprite->r = sprite->g = sprite->b = 0x80;
    sprite->unk1A = sprite->unkA >> 1;
    sprite->unk10 = textOffsets[index].x;
    sprite->unk12 = textOffsets[index].y;
}

