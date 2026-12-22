#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } V2;
typedef struct { u8 p0[0x28]; s16 x28; } Sub;
typedef struct { void *vt; u8 p4[0x14]; Sub *x18; s32 x1C; u8 p20[0x30]; V2 x50; } Obj;
void initSpriteObject(Obj *, s32, s32, void *, s32);
Sub *allocSpriteFromDesc(u8 *);
void func_80048310(Obj *);
extern u8 defaultSpriteDesc[];
extern u8 D_80080118[];
void func_80047FF8(Obj *p, s32 arg1, V2 *arg2) {
    initSpriteObject(p, 0, 0, 0, 0);
    p->vt = D_80080118;
    p->x18 = allocSpriteFromDesc(defaultSpriteDesc);
    p->x1C = arg1;
    p->x50 = *arg2;
    func_80048310(p);
}

