#include "common_local_source_201863463376.h"

typedef struct { u8 p0[0x28]; s16 x, y; } Sub;
typedef struct { s32 x0, x4; u8 p8[0x20]; s16 x28; u8 p2A[0xA]; Sub *x34; u8 p38[0x10]; s32 x48, x4C, x50, x54; u8 p58[6]; s16 x5E; } Obj;
void func_80003C84(Sub *, s32);
void func_800350F8(Obj *p, s32 arg1) {
    p->x4++;
    switch (p->x28) {
    case 1:
        if (p->x4 >= 60) {
            p->x28 = 2;
        }
        break;
    case 2:
        p->x48 += p->x50;
        p->x4C += p->x54;
        p->x34->x = p->x48 >> 16;
        p->x34->y = p->x4C >> 16;
        if (--p->x5E == 0) {
            p->x28 = 3;
            p->x4 = 0;
        }
        break;
    case 3:
        if (p->x4 >= 60) {
            p->x28 = 0;
        }
        break;
    }
    func_80003C84(p->x34, arg1);
}
