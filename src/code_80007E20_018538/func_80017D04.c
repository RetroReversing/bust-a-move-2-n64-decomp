#include "common_local_source_201863463034.h"

typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct { u8 p0[0x24]; s32 x24; } Sub;
typedef struct { u8 p0[0x40]; Sub *x40; Sub *x44[9]; Sub *x68, *x6C; u32 x70; } Obj;
void func_800662CC(Sub *, s32, s32);
void func_8006617C(Sub *, s32, s32);
void func_80017D04(Obj *p, R *r) {
    s32 t;

    func_8006617C(p->x6C, r->x1C[r->x2C], r->x2C);
    func_8006617C(p->x68, r->x1C[r->x2C], r->x2C);
    func_800662CC(p->x44[(p->x70 + 0x1F8) % 9], r->x1C[r->x2C], r->x2C);
    t = p->x70 * 0x1680;
    if (t == 0) {
        t = 1;
    }
    p->x40->x24 = t;
    func_800662CC(p->x40, r->x1C[r->x2C], r->x2C);
}
