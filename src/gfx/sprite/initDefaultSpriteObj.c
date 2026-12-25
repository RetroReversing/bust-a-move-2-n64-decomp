#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct SpriteFields {
    u8 pad0[0xA];
    s16 unkA;
    s16 unkC;
    u8 padE[2];
    s16 x;
    s16 y;
    u8 pad14[6];
    s16 unk1A;
} SpriteFields;
typedef struct SpriteObj {
    u8 *vtable;
    SpriteFields s;
} SpriteObj;
void setupSpriteObject(SpriteObj *, s16, s16, s16, s32);
s32 noopReturnStub(void);
extern u8 D_80080B90[];

/* Sets up a sprite object like setupSpriteObject, then gives it its own vtable and default fields. */
void initDefaultSpriteObj(SpriteObj *obj, s16 x, s16 y, s16 attr, s32 data) {
    SpriteFields *s;

    setupSpriteObject(obj, x, y, attr, data);
    obj->vtable = D_80080B90;
    s = &obj->s;
    s->unkA = 0x10;
    s->unk1A = 8;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    s->unkC = 0xF;
    s->x = 0x40;
    s->y = 0x1E7;
}
