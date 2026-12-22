#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vt; u8 p4[0x14]; s32 x18; s32 x1C; u8 p20[8]; s16 x, y; u8 p2C[0x18]; s16 x44, x46; s32 x48; s16 x4C; } Obj;
void initSpriteObject(Obj *, s32, s32, void *, s32);
s32 allocSpriteFromDesc(u8 *);
void func_800335CC(Obj *);
extern u8 D_8007DFE0[], D_8007DFF8[];
extern s16 D_8007DFD0[];
static inline void setPos(Obj *p, s16 x, s16 y) { p->x = x; p->y = y; }
void func_80033518(Obj *p, s32 arg1, s32 arg2, s32 arg3) {
    initSpriteObject(p, -0x50, 0x41, 0, 0);
    p->x1C = arg1;
    p->x48 = arg2;
    p->vt = D_8007DFF8;
    p->x46 = 0;
    p->x4C = arg3;
    p->x18 = allocSpriteFromDesc(D_8007DFE0);
    func_800335CC(p);
    p->x += D_8007DFD0[arg3];
    p->y += 0;
}

