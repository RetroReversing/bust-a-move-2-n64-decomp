#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x1C]; s32 x1C; u8 p20[8]; s16 x28; s16 x2A; u8 p2C[8]; s16 x34; u8 p36[0xE]; s32 x44, x48, x4C, x50; s16 x54; } Obj;
extern s16 D_8007BA9A;
void advanceSpriteAnim(Obj *);
void clearBallLinks(Obj *);
void func_80043B40(Obj *p) {
    if (D_8007BA9A == 0) {
        advanceSpriteAnim(p);
        p->x44 += p->x4C;
        p->x48 += p->x50;
        p->x28 = p->x44 >> 16;
        p->x2A = p->x48 >> 16;
        p->x50 += 0x1FFF;
        if ((p->x48 >> 16) > 0xA0) {
            p->x1C = 0;
            clearBallLinks(p);
            p->x34 = 0;
            p->x54 = 0;
        }
    }
}

