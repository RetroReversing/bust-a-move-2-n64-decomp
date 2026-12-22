#include "common_local_source_201863463710.h"

typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct { u8 p0[4]; s32 x4; u8 p8[0x24]; s32 x2C; s32 x30; s32 x34; } Obj;
void func_8006617C(s32, s32, s32);
void func_8004DA34(s32, s32, s32);
void func_80049F64(Obj *p, R *r) {
    s32 t = p->x4;
    s32 l = r->x1C[r->x2C];
    s32 n = r->x2C;

    func_8006617C(p->x2C, l, n);
    if (t >= 0x40 && ((t - 0x40) / 30 & 1)) {
        func_8006617C(p->x30, l, n);
    }
    func_8004DA34(p->x34, l, n);
}
