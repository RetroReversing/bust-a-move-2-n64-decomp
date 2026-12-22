#include "common_local_source_201863463661.h"

typedef struct { u8 p0[0x28]; s16 x, y; u8 p2C[8]; s16 x34; } Act;
typedef struct { s32 x0, x4; u8 p8[0x20]; s16 x28; u8 p2A[6]; Act *x30, *x34; u8 p38[0xC]; s32 x44[16]; s16 x84; } Obj;
void func_80003C84(Act *, s32);
void func_8000430C(Act *, s32, void *);
void func_80048080(s32, s32);
void func_80046F8C(Obj *p, s32 r) {
    s32 i;
    s32 t = ++p->x4;
    Act *a = p->x30;
    Act *b = p->x34;

    switch (p->x28) {
    case 1:
        if (t <= 0x3C) {
            a->x += p->x84 * 3;
            a->y += 0;
        }
        if (t >= 0x4A) {
            p->x28 = 2;
        }
        break;
    case 2:
        for (i = 0; i < 16; i++) {
            func_80048080(p->x44[i], r);
        }
        if (t >= 0xFC) {
            func_8000430C(b, 1, 0);
            p->x28 = 3;
        }
        break;
    case 3:
        if (a->x34 == 0) {
            p->x28 = 0;
        }
        break;
    }
    func_80003C84(a, r);
    func_80003C84(b, r);
}
