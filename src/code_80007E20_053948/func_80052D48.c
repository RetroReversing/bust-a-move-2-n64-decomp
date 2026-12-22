#include "common_local_source_201863463852.h"

typedef struct { u8 p[0x16]; } SprDef;
typedef struct { s32 x0, x4; } Spr;
typedef struct Act { u8 p0[0x18]; struct Act *x18; u8 p1C[0xC]; s16 x28, x2A; } Act;
typedef struct { u8 p0[0x28]; s16 x28, x2A; u8 p2C[0x14]; Act *x40, *x44; u8 p48[6]; s16 x4E; } Btn;
typedef struct {
    void *vt;
    u8 p4[0x28];
    Spr *x2C[2];
    Spr *x34[2];
    s32 x3C;
    Btn *x40[2];
    s32 x48;
    Act *x4C;
    Act *x50;
    u8 p54[3];
    u8 x57, x58, x59, x5A, x5B;
    s16 x5C, x5E, x60, x62, x64, x66, x68, x6A;
} O;
void func_8003CF50(O *);
s32 func_80067490(u8 *);
s32 func_80067580(s32, u8 *);
void func_80052CE4(s32);
void func_800619E4(void);
Spr *func_80066100(SprDef *);
Btn *func_800513D0(s32);
Act *func_800356C0(s32);
void func_8000430C(void *, s32, s32);
void func_80065BC0(O *, void *);
extern u8 D_800ADF8C[];
extern u8 D_800F3260[];
extern s32 D_800EF348;
extern SprDef D_800ADF60[];
extern SprDef D_8007FF40[];

void func_80052D48(O *o, s32 arg1, s32 arg2) {
    s32 i;

    func_8003CF50(o);
    o->vt = D_800ADF8C;
    o->x48 = func_80067490(D_800F3260);
    while (func_80067580(o->x48, D_800F3260) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_800619E4();
    for (i = 0; i < 2; i++) {
        o->x2C[i] = func_80066100(&D_800ADF60[i]);
        o->x2C[i]->x4 = 0;
        o->x34[i] = func_80066100(&D_8007FF40[i]);
        o->x34[i]->x4 = 0x1000000;
        o->x40[i] = func_800513D0(o->x48);
        o->x40[i]->x28 = i * 0x90 - 0x58;
        o->x40[i]->x2A = -0x14;
        o->x40[i]->x40->x28 = i * 0x90 - 0x58;
        o->x40[i]->x40->x2A = -0x14;
        o->x40[i]->x44->x28 = i * 0x90 - 0x58;
        o->x40[i]->x44->x2A = -0x14;
        o->x40[i]->x4E = i;
        func_8000430C(o->x40[i]->x40, i + 3, 0);
        func_80065BC0(o, o->x40[i]);
    }
    o->x4C = func_800356C0(o->x48);
    o->x4C->x28 = -0x7C;
    o->x4C->x2A = -0x40;
    func_8000430C(o->x4C, 0x14, 0);
    o->x50 = func_800356C0(o->x48);
    o->x50->x28 = -0x4C;
    o->x50->x2A = 0x20;
    o->x50->x18->x28 = 0;
    func_8000430C(o->x50, 0x16, 0);
    o->x3C = arg2;
    o->x57 = 5;
    o->x5B = 0x28;
    o->x5C = -0xA0;
    o->x5E = -0x78;
    o->x60 = 0xA0;
    o->x62 = -0x78;
    o->x64 = -0xA0;
    o->x66 = 0x78;
    o->x68 = 0xA0;
    o->x6A = 0x78;
    o->x58 = 1;
    o->x59 = 1;
    o->x5A = 1;
    o->x5B |= 2;
}
