#include "common_local_source_201863463662.h"

typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct { s32 x0; u32 x4; u8 p8[0x20]; s16 x28; u8 p2A[6]; s32 x30, x34, x38[2], x40, x44[16]; } Obj;
void func_80003D94(s32, R *);
void func_8006617C(s32, s32, s32);
void func_800470E4(Obj *p, R *r) {
    s32 i, l, n;
    s32 a = p->x30, b = p->x34;
    s32 *c = p->x38;

    func_80003D94(a, r);
    if (p->x28 == 3) {
        func_80003D94(b, r);
    }
    l = r->x1C[r->x2C];
    n = r->x2C;
    for (i = 0; i < 2; i++, c++) {
        func_8006617C(*c, l, n);
    }
    if (p->x28 >= 2 && p->x4 < 0x10A) {
        for (i = 0; i < 16; i++) {
            func_80003D94(p->x44[i], r);
        }
    }
}
