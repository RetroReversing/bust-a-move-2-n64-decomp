#include "common_local_source_201863463647.h"

typedef struct { s32 x0, x4; u8 p8[0x7C]; s32 x84; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; u8 p1C[0xC]; s16 x, y; } Act;
typedef struct { s32 x0, x4; u8 p8[0x10]; Spr *x18; u8 p1C[0xC]; s16 x28; u8 p2A[6]; Act *x30, *x34; s32 x38, x3C, x40; s16 x44; } Obj;
void func_8000430C(Act *, s32, void *);
void func_80068218(s32, s32, s32);
void func_8005AD70(s32, void *, u8 *);
void func_8003CFF0(Obj *);
s32 func_800461C4(Obj *p, s32 t) {
    Act *a = p->x30, *b = p->x34;
    u8 c;

    p->x4 = 0;
    p->x28 = 1;
    if (t == 1) {
        a->x = -0x152;
        a->y = -0x28;
        a->x18->x4 = 0x40;
        b->x = 0x58;
        b->y = -0x28;
        b->x18->x4 = 0x40;
        p->x44 = 1;
    } else {
        a->x = 0x52;
        a->y = -0x28;
        a->x18->x4 = 0x800040;
        b->x = -0x158;
        b->y = -0x28;
        b->x18->x4 = 0x800040;
        p->x44 = -1;
    }
    func_8000430C(a, t, 0);
    func_80068218(p->x18->x84, 4, 1);
    do {
        func_8005AD70(1, 0, &c);
    } while (!(c & 0x80));
    while (p->x28 != 0) {
        func_8003CFF0(p);
    }
    return 0;
}
