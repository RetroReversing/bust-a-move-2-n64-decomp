#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 x0, x4; u8 p8[0x2C]; s16 x34; u8 p36[0x10]; s16 x46; } Obj;
extern s16 D_8007BA9A;
extern u8 D_8007E5B0[];
void advanceSpriteAnim(Obj *);
s32 nextRandom(void);
void setSpriteAnimFrame(Obj *, s32, void *);
void func_80035968(Obj *p) {
    if (D_8007BA9A == 0) {
        advanceSpriteAnim(p);
        if (p->x34 == 0 && p->x46 == 1) {
            if (p->x4 > 0x708) {
                setSpriteAnimFrame(p, 3, D_8007E5B0);
            } else {
                setSpriteAnimFrame(p, nextRandom() % 3, 0);
            }
        }
    }
}

