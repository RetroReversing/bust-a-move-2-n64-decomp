#include "common_local_source_201863463782.h"

typedef struct {
    u8 pad0[0x28];
    s16 x28;
} Spr;

typedef struct {
    u8 pad0[0x18];
    Spr *spr;
} Child;

typedef struct {
    u8 pad0[8];
    s32 x8;
    u8 padC[0xC];
    u8 r;
    u8 g;
    u8 b;
} Layer;

typedef struct {
    s32 w[18];
} Desc;

typedef struct {
    void *vtbl;
    u8 pad4[0x24];
    s16 x28;
    u8 pad2A[2];
    Layer *x2C;
    Layer *x30;
    Child *x34[16];
} Obj;

typedef struct {
    u8 pad0[0x18];
    s32 x18;
    u8 pad1C[0xC];
    s32 x28;
} Arg;

extern u8 D_80080C40[];
extern s32 D_800EF348;
extern Desc D_800F2FF0[];

void func_8003CF50(Obj *, s32);
Child *func_8004EB50(s32);
void func_80052CE4(s32);
void func_80065BC0(Obj *, Child *);
s32 func_800664F8(Layer *, Desc *);
Layer *func_80066880(Desc *, s32, s32, s32);

void func_8004DB38(Obj *arg0, Arg *arg1) {
    s32 i;
    s32 k;
    Child *c;

    func_8003CF50(arg0, arg1->x18);
    arg0->vtbl = D_80080C40;
    arg0->x2C = func_80066880(&D_800F2FF0[0], 0, 0, 3);
    while (func_800664F8(arg0->x2C, &D_800F2FF0[0]) != 0) {
        func_80052CE4(D_800EF348);
    }
    arg0->x2C->x8 = 0;
    arg0->x30 = func_80066880(&D_800F2FF0[1], 0, 0x78, 1);
    while (func_800664F8(arg0->x30, &D_800F2FF0[1]) != 0) {
        func_80052CE4(D_800EF348);
    }
    arg0->x30->x8 = 0x1000000;
    arg0->x2C->r = 0;
    arg0->x2C->g = 0;
    arg0->x2C->b = 0;
    arg0->x30->r = 0;
    arg0->x30->g = 0;
    arg0->x30->b = 0;
    k = arg1->x28;
    for (i = 0; i < sizeof(arg0->x34) / sizeof(arg0->x34[0]); i++) {
        c = func_8004EB50(k);
        arg0->x34[i] = c;
        if (i < 11) {
            c->spr->x28 = 2;
        } else {
            c->spr->x28 = 0;
        }
        func_80065BC0(arg0, arg0->x34[i]);
    }
    arg0->x28 = 1;
}
