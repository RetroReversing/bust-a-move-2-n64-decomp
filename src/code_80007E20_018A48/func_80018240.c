#include "common_local_source_201863463038.h"

typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct { u8 p0[0x24]; s32 x24; } Sub;
typedef struct { u8 p0[0x40]; Sub *x40; Sub *x44[11]; u32 x70; } Obj;
void func_800662CC(Sub *, s32, s32);
void func_80018240(Obj *p, R *r) {
    func_800662CC(p->x44[(p->x70 + 0x1F8) % 9], r->x1C[r->x2C], r->x2C);
    p->x40->x24 = p->x70 * 0x1680;
    func_800662CC(p->x40, r->x1C[r->x2C], r->x2C);
}
