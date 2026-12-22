#include "common_local_source_201863463537.h"

typedef struct {
    u8 pad0[8];
    s32 x8;
    u8 padC[0x18];
    s16 x24;
    s16 x26;
} Layer;

typedef struct {
    u8 pad0[4];
    s32 x4;
} Thing;

typedef struct {
    void *vtbl;
    u8 pad4[0x28];
    Layer *x2C;
    Layer *x30[4];
    Thing *x40;
    Thing *x44;
    void *x48;
    void *x4C;
    void *x50;
} Obj;

extern u8 D_80001040[];
extern u8 D_8000105C[];
extern u8 D_80001074[];
extern u8 D_8007F5D0[];
extern s16 D_8007F690[];
extern u8 D_8007F698[];
extern s16 D_800AF1B0;
extern s32 D_800EF348;
extern u8 D_800F2EA0[];
extern u8 D_800F2EB8[];

void *func_800323E0(s32, s32, s32, void *);
void func_8003CF50(Obj *, s32);
void func_80052CE4(s32);
Thing *func_80066100(void *);
Layer *func_80066300(void *, s32, s32, s32);
s32 func_800664F8(Layer *, void *);
Layer *func_80066880(void *, s32, s32, s32);

void func_8003F578(Obj *arg0, s32 arg1) {
    s32 i;
    Thing *t;

    func_8003CF50(arg0, arg1);
    arg0->vtbl = D_8007F698;
    D_800AF1B0 = 1;
    arg0->x2C = func_80066880(D_800F2EB8, 0, -0x2C, 1);
    while (func_800664F8(arg0->x2C, D_800F2EB8) != 0) {
        func_80052CE4(D_800EF348);
    }
    for (i = 0; i < 4; i++) {
        arg0->x30[i] = func_80066300(D_800F2EA0, 0, D_8007F690[i], 2);
        while (func_800664F8(arg0->x30[i], D_800F2EA0) != 0) {
            func_80052CE4(D_800EF348);
        }
        arg0->x30[i]->x24 = 0x1000;
        arg0->x30[i]->x26 = 0xFF0;
        arg0->x30[i]->x8 = 0;
    }
    t = func_80066100(D_8007F5D0);
    arg0->x44 = t;
    t->x4 = 0x40000000;
    arg0->x48 = func_800323E0(-0x60, 0x48, 0, D_80001040);
    arg0->x4C = func_800323E0(-0x50, 0x58, 0, D_8000105C);
    arg0->x50 = func_800323E0(-0x2C, 0x14, 0, D_80001074);
}
