#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 tag; s16 x4, x6, x8, xA; u8 xC, xD, xE, xF; } X;
typedef struct { u8 p0[0xA]; s16 unkA; s16 unkC; u8 pE[2]; s16 x; s16 y; u8 p14[6]; s16 unk1A; } Spr;
typedef struct { void *vt; Spr s; } Obj;
typedef struct { s16 x, y; } V2;
void initTextObject(Obj *, s16, s16, s16, s32);
s32 noopReturnStub(void);
extern u8 D_80080BAC[];
extern V2 D_80080BA0[];

/* Initializes a text object like initTextObject, then gives it its own vtable and the screen position stored at index in D_80080BA0. */
void initIndexedTextObject(Obj *obj, s16 x, s16 y, s16 attr, s32 text, s16 index) {
    Spr *s;

    initTextObject(obj, x, y, attr, text);
    obj->vt = D_80080BAC;
    s = &obj->s;
    s->unkA = 0x10;
    s->unk1A = 8;
    s->unkC = (noopReturnStub() == 1 || noopReturnStub() == 2) ? 0xF : 0xF;
    s->x = D_80080BA0[index].x;
    s->y = D_80080BA0[index].y;
}

