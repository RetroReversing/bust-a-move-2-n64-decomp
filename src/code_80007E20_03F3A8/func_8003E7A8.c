#include "common_local_source_201863463525.h"

typedef struct { u8 p0[0x14]; s16 x14, x16; } Sub;
typedef struct { void *vt; u8 p4[0x24]; s16 x28; Sub *x2C, *x30; s32 x34, x38; } Obj;
void func_8003CF50(Obj *);
s32 func_80065F60(u8 *);
s32 func_80065E6C(s32, u8 *);
void func_80052CE4(s32);
void func_80065FE0(s32);
void func_80065E00(s32);
Sub *func_80066880(u8 *, s16, s16, s16);
s32 func_800664F8(Sub *, u8 *);
s32 func_80041690(void);
void func_80065BC0(Obj *, s32);
extern u8 D_8007F610[], D_800F1A60[];
extern s32 D_800EF348;
void func_8003E7A8(Obj *p) {
    s32 h;

    func_8003CF50(p);
    p->vt = D_8007F610;
    h = func_80065F60(D_800F1A60);
    while (func_80065E6C(h, D_800F1A60) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(h);
    func_80065E00(h);
    p->x2C = func_80066880(D_800F1A60 + 0x1500, 0, -0x10, 2);
    while (func_800664F8(p->x2C, D_800F1A60 + 0x1500) != 0);
    p->x30 = func_80066880(D_800F1A60 + 0x1518, 0, 0x48, 2);
    while (func_800664F8(p->x30, D_800F1A60 + 0x1518) != 0);
    p->x30->x14 = 0xA0;
    p->x30->x16 = 0;
    p->x38 = func_80041690();
    func_80065BC0(p, p->x38);
    p->x28 = 1;
}
