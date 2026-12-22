#include "common_local_source_201863463870.h"

typedef struct { u8 b[8]; } Name;
typedef struct { u8 p0[0x28]; s16 x28; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; u8 p1C[0xC]; s16 x28, x2A; } Item;
typedef struct { u8 p0[0x14]; s16 x14, x16; } Box;
typedef struct { u8 p0[4]; s32 x4; u8 p8[0x20]; s16 x28; } Tex;
typedef struct { u8 p0[0x54]; s16 x54; } T74;
typedef struct { u8 p0[0x48]; s16 x48; u8 p4A[2]; s32 x4C; u8 p50[0x24]; T74 *x74; } Ctl;
typedef struct { u8 p0[0x20]; Ctl *x20; u8 p24[0xCC]; s32 xF0; u8 pF4[0xBA]; s16 x1AE; u8 p1B0[0xC]; s16 x1BC; } Brd;
typedef struct { u8 p0[0x14]; s32 x14; u8 p18[0x7C]; s32 x94; u8 p98[4]; s16 x9C; } Arg;
typedef struct {
    void *vt;
    u8 p4[0x24];
    s16 x28;
    u8 p2A[2];
    Brd *x2C;
    s32 x30;
    Ctl *x34;
    s32 x38;
    Item *x3C[8];
    Box *x5C;
    Tex *x60;
    Tex *x64;
    s32 x68;
} O;
typedef struct { s32 x0; s32 x4; s32 x8; } Cfg;
extern Name D_80002EC0;
extern u8 D_80002E00[];
extern void *D_800AE194[];
extern Cfg D_800AE0F0;
extern s32 D_8007BA88;
extern s32 D_8007BA90;
extern s32 D_800EF348;
extern u8 D_800F3B30[];
extern u8 D_800F32C0[];
extern u8 D_800F2FA8[];
extern u8 D_8007FF40[];
void func_8003CF50(O *, Arg *);
s32 func_80031B40(u8 *);
s32 func_80065E6C(s32, u8 *);
void func_80052CE4(s32);
Brd *func_80028C00(Arg *, s32);
Ctl *func_80015D00(O *, s32, s32, Brd *);
void func_80029834(Brd *);
void func_80015ED0(Ctl *, O *);
s32 func_80067490(u8 *);
s32 func_80067580(s32, u8 *);
Item *func_800356C0(s32);
Box *func_80066670(u8 *, s32, s32, s32);
s32 func_800664F8(Box *, u8 *);
Tex *func_80066100(u8 *);
s32 func_80032910(s32, s32, s32, u8 *, s32);
void func_8005AF48(Name *, s32, s32);

void func_800541E8(O *o, Arg *a) {
    Name name = D_80002EC0;
    s32 i;

    func_8003CF50(o, a);
    o->vt = D_800AE194;
    a->x14 = a->x94;
    a->x9C = 0;
    o->x30 = func_80031B40(D_800F3B30);
    while (func_80065E6C(o->x30, D_800F3B30) != 0) {
        func_80052CE4(D_800EF348);
    }
    o->x2C = func_80028C00(a, 1);
    o->x2C->xF0 = o->x30;
    o->x34 = func_80015D00(o, 0, 1, o->x2C);
    o->x34->x4C = o->x30;
    o->x2C->x20 = o->x34;
    o->x34->x74->x54 = 1;
    o->x2C->x1AE = 0x53;
    o->x2C->x1BC = 0;
    func_80029834(o->x2C);
    func_80015ED0(o->x34, o);
    o->x34->x48 = 0;
    o->x38 = func_80067490(D_800F3B30 - 0x870);
    while (func_80067580(o->x38, D_800F32C0) != 0) {
        func_80052CE4(D_800EF348);
    }
    for (i = 0; i < 8; i++) {
        o->x3C[i] = func_800356C0(o->x38);
        o->x3C[i]->x28 = -0x78;
        o->x3C[i]->x2A = -0x66;
        o->x3C[i]->x18->x28 = 5;
    }
    o->x5C = func_80066670(D_800F2FA8, 0, 0, 6);
    while (func_800664F8(o->x5C, D_800F2FA8) != 0) {
        func_80052CE4(D_800EF348);
    }
    o->x5C->x14 = 0;
    o->x5C->x16 = 10;
    o->x60 = func_80066100(D_8007FF40);
    o->x60->x4 = 0x1000000;
    o->x60->x28 = 5;
    o->x64 = func_80066100(D_8007FF40 + 0x16);
    o->x64->x4 = 0x1000000;
    o->x64->x28 = 5;
    o->x68 = func_80032910(0, 0, 0, D_80002E00, 0);
    o->x28 = 1;
    D_800AE0F0.x4 = D_8007BA88;
    D_800AE0F0.x8 = D_8007BA90;
    func_8005AF48(&name, 0, 0x1EE);
}
