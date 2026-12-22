#include "common_local_source_201863463864.h"

typedef struct {
    char s[8];
} Str53;
typedef struct {
    u8 pad[0x54];
    s16 x54;
} Sub53;
typedef struct {
    u8 pad[0x28];
    s16 x28;
} Spr53b;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    Spr53b *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} Spr53;
typedef struct {
    u8 pad[0x40];
    s16 x40;
    u8 pad42[6];
    s16 x48;
    u8 pad4A[2];
    s32 x4C;
    u8 pad50[0x24];
    Sub53 *x74;
} Pl53;
typedef struct {
    u8 pad[0x20];
    Pl53 *x20;
    u8 pad24[0xCC];
    s32 xF0;
    u8 padF4[0xBA];
    s16 x1AE;
    u8 pad1B0[0xC];
    s16 x1BC;
} Bd53;
typedef struct {
    u8 pad[0x14];
    s16 x14;
    s16 x16;
} Win53;
typedef struct {
    u8 pad[0x14];
    s32 x14;
    u8 pad18[0x80];
    s32 x98;
    s16 x9C;
} Gm53;
typedef struct {
    void *vt;
    u8 pad4[0x24];
    s16 x28;
    u8 pad2A[2];
    Bd53 *x2C;
    Bd53 *x30;
    s32 x34;
    Pl53 *x38;
    Pl53 *x3C;
    void *x40;
    void *x44;
    Win53 *x48;
    Spr53 *x4C;
    s32 x50;
    s32 x54;
    s32 x58;
    Spr53 *x5C[2];
} Obj53;

extern Str53 D_80002CF0;
extern u8 D_80002CF8[];
extern u8 D_800AE010[];
extern u8 D_800F2FA8[];
extern u8 D_800F32A8[];
extern s32 D_800EF348;
extern s16 D_800ADFF8[][3];
extern u8 D_800ADFF0[];

void func_8003CF50(Obj53 *, Gm53 *);
s32 func_80031B40(void *);
s32 func_80065E6C(s32, void *);
void func_80052CE4(s32);
Bd53 *func_80020050(Gm53 *, s32);
Bd53 *func_800246D0(Gm53 *, s32);
Pl53 *func_80015D00(Obj53 *, s32, s32, Bd53 *);
Pl53 *func_800169F0(Obj53 *, s32, s32, Bd53 *);
void func_80020994(Bd53 *);
void func_80025088(Bd53 *);
void func_80015ED0(Pl53 *, Obj53 *);
void func_80016BBC(Pl53 *, Obj53 *);
void *func_800484A0(Sub53 *, void *);
void func_80065BC0(void *, Pl53 *);
Win53 *func_80066670(void *, s32, s32, s32);
s32 func_800664F8(Win53 *, void *);
Spr53 *func_80032910(s32, s32, s32, void *, s32);
s32 func_80067490(void *);
s32 func_80067580(s32, void *);
s32 func_80034390(s32, Gm53 *, s32);
Spr53 *func_800356C0(s32);
void func_8000430C(Spr53 *, s32, s32);
void func_8005AF48(Str53 *, s32, s32);
void func_800619E4(void);

void func_80053860(Obj53 *o, Gm53 *g, s16 a, s16 b) {
    Str53 s = D_80002CF0;
    s32 i;

    func_8003CF50(o, g);
    o->vt = D_800AE010;
    g->x14 = g->x98;
    g->x9C = 1;
    o->x34 = func_80031B40((D_800F2FA8 + 0xB88));
    while (func_80065E6C(o->x34, (D_800F2FA8 + 0xB88)) != 0) {
        func_80052CE4(D_800EF348);
    }
    o->x2C = func_80020050(g, 1);
    o->x2C->xF0 = o->x34;
    o->x30 = func_800246D0(g, 2);
    o->x30->xF0 = o->x34;
    o->x38 = func_80015D00(o, 0, 1, o->x2C);
    o->x38->x4C = o->x34;
    o->x2C->x20 = o->x38;
    o->x38->x74->x54 = 0;
    o->x3C = func_800169F0(o, D_800ADFF8[a][b], 2, o->x30);
    o->x3C->x4C = o->x34;
    o->x30->x20 = o->x3C;
    o->x3C->x74->x54 = 0;
    o->x2C->x1AE = (D_800ADFF8[a][b] == 1) ? 0x56 : 0x55;
    o->x30->x1AE = (D_800ADFF8[a][b] == 1) ? 0x57 : 0x55;
    o->x2C->x1BC = 0;
    o->x30->x1BC = 0;
    func_80020994(o->x2C);
    func_80025088(o->x30);
    func_80015ED0(o->x38, o);
    func_80016BBC(o->x3C, o);
    o->x38->x40 = 0;
    o->x3C->x40 = 0;
    o->x38->x48 = 0;
    o->x3C->x48 = 0;
    func_80065BC0(o->x40 = func_800484A0(o->x38->x74, D_800ADFF0), o->x38);
    func_80065BC0(o->x44 = func_800484A0(o->x3C->x74, D_800ADFF0), o->x3C);
    o->x48 = func_80066670(D_800F2FA8, 0, 0, 6);
    while (func_800664F8(o->x48, D_800F2FA8) != 0) {
        func_80052CE4(D_800EF348);
    }
    o->x48->x14 = 0;
    o->x48->x16 = 10;
    o->x4C = func_80032910(-0x34, 0, 0, D_80002CF8, 0);
    o->x4C->x4 = 0x70000000;
    o->x50 = func_80067490((D_800F2FA8 + 0x4C8));
    while (func_80067580(o->x50, (D_800F2FA8 + 0x4C8)) != 0) {
        func_80052CE4(D_800EF348);
    }
    o->x54 = func_80034390(o->x50, g, 1);
    o->x58 = func_80067490(D_800F2FA8 + 0x300);
    while (func_80067580(o->x58, D_800F32A8) != 0) {
        func_80052CE4(D_800EF348);
    }
    for (i = 0; i < 2; i++) {
        o->x5C[i] = func_800356C0(o->x58);
        func_8000430C(o->x5C[i], 0, 0);
        o->x5C[i]->x28 = -0xB0;
        o->x5C[i]->x2A = -0x70;
        o->x5C[i]->x18->x28 = 5;
    }
    o->x28 = 1;
    func_8005AF48(&s, 0, 0x1EE);
    func_800619E4();
}
