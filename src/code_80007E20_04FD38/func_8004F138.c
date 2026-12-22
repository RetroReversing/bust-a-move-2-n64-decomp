#include "common_local_source_201863463807.h"

typedef struct { u8 p0[0x28]; s16 x28; } Sub;
typedef struct { u8 p0[0x18]; Sub *x18; u8 p1C[0xC]; s16 x28, x2A; } Spr;
typedef struct {
    void *vt;
    u8 p4[0x28];
    s32 x2C;
    s32 x30;
    Spr *x34;
    Spr *x38;
    Spr *x3C;
    s32 x40[11];
    s32 x6C[3];
    s32 x78[2];
    s32 x80[4];
    s32 x90[3];
    s32 x9C[3];
    s32 xA8;
    Spr *xAC[8];
    s32 xCC;
} O;
extern void *D_80081284[];
extern u8 D_800F3080[];
extern u8 D_800F3278[];
extern s32 D_800811C0[];
extern s32 D_800811EC[];
extern s32 D_800811F8[];
extern s32 D_80081220[];
extern s32 D_80081200[];
void func_8003CF50(O *, s32);
s32 func_80066670(u8 *, s32, s32, s32);
s32 func_800664F8(s32, u8 *);
s32 func_80067490(u8 *);
s32 func_80067580(s32, u8 *);
Spr *func_800356C0(s32);
void func_8000430C(Spr *, s32, s32);
s32 func_800323E0(s16, s16, s32, s32);
s32 func_800321A0(s32, s32, s32, s32);
Spr *func_80050820(s32);
s32 func_8005CACC(void);
void func_80065BC0(O *, Spr *);
s32 func_80032700(s32, s32, s32, s32, s32);
void func_80065AF0(void);

void func_8004F138(O *o, s32 a) {
    s32 i;

    func_8003CF50(o, a);
    o->vt = D_80081284;
    o->x2C = func_80066670(D_800F3080, 0, 0, 3);
    while (func_800664F8(o->x2C, D_800F3080) != 0) {
    }
    o->x30 = func_80067490(D_800F3278);
    while (func_80067580(o->x30, D_800F3278) != 0) {
    }
    i = 0;
    o->x34 = func_800356C0(o->x30);
    o->x34->x28 = -0x78;
    o->x34->x2A = -0x68;
    func_8000430C(o->x34, 0, 0);
    o->x38 = func_800356C0(o->x30);
    func_8000430C(o->x38, 4, i);
    o->x3C = func_800356C0(o->x30);
    for (i = 0; i < 11; i++) {
        o->x40[i] = func_800323E0(-0x78, i * 16 - 0x40, 1, D_800811C0[i]);
    }
    for (i = 0; i < 3; i++) {
        o->x6C[i] = func_800323E0(i * 40, -0x40, 1, D_800811EC[i]);
    }
    for (i = 0; i < 2; i++) {
        o->x78[i] = func_800323E0(i * 56, 0x10, 1, D_800811F8[i]);
    }
    for (i = 0; i < 3; i++) {
        o->x90[i] = func_800323E0(-0x70, 0x48, 1, D_80081220[i]);
        o->x9C[i] = func_800323E0(0x18, 0x48, 1, D_80081220[i + 3]);
    }
    for (i = 0; i < 4; i++) {
        o->x80[i] = func_800323E0(0, 0x40, 1, D_80081200[i]);
    }
    o->xA8 = func_800321A0(0, 0, 1, 0);
    for (i = 0; i < 8; i++) {
        o->xAC[i] = func_80050820(o->x30);
        o->xAC[i]->x28 = ((func_8005CACC() & 0x1F) - 16) * 8 - 0x80;
        o->xAC[i]->x2A = i * 16 - 0xA0;
        o->xAC[i]->x18->x28 = 2;
        func_80065BC0(o, o->xAC[i]);
    }
    o->xCC = func_80032700(0x88, -0x60, 0, 0, 0);
    func_80065AF0();
}
