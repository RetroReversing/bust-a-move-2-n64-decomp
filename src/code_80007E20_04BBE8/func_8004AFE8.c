#include "common_local_source_201863463736.h"

typedef struct {
    s16 a;
    s16 b;
    s16 c;
    void *d;
} Def4A;
typedef struct {
    u8 pad[8];
    s32 x8;
} Ld4A;
typedef struct {
    u8 pad[0x28];
    s16 x28;
} Sub4A;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    Sub4A *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} Spr4A;
typedef struct {
    u8 pad[0xC];
    s16 xC;
    s16 xE;
} Rect4A;
typedef struct {
    s16 v;
    s16 pad;
} Ent4A;
typedef struct {
    s32 x0;
    Ent4A e[27];
} Cfg4A;
typedef struct {
    void *vt;
    u8 pad4[0x24];
    s16 x28;
    u8 pad2A[2];
    void *x2C[84];
    s32 x17C[6];
    s32 x194;
    Ld4A *x198[6];
    void *x1B0[10];
    Spr4A *x1D8;
    s32 x1DC;
    void *x1E0;
    void *x1E4;
    void *x1E8;
    Spr4A *x1EC;
    Spr4A *x1F0;
    Spr4A *x1F4;
    u8 pad1F8[4];
    s16 x1FC;
} Obj4A;

typedef void *(*Mk4A)(s32);
extern Def4A D_80080440[];
extern u8 D_80080924[];
extern u8 D_800F32D8[];
extern s32 D_800EF348;
extern s32 D_80080830[];
extern s32 D_80080848[];
extern Mk4A D_800808B4[];
extern u8 D_800F3128[];
extern u8 D_80001778[];
extern u8 D_80001788[];
extern Rect4A D_800808DC;
extern u8 D_800808F4[];
extern u8 D_8008090C[];

void func_8003CF50(Obj4A *, s32);
void *func_8004D8E0(s32, s32, s32, void *, s32);
void *func_8004D6F0(s32, s32, s32, s32);
s32 func_80067490(void *);
s32 func_80067580(s32, void *);
void func_80052CE4(s32);
Ld4A *func_80066880(s32, s32, s32, s32);
s32 func_800664F8(void *, s32);
s32 func_80065F60(s32);
s32 func_80065E6C(s32, s32);
void func_80065FE0(s32);
void func_80065E00(s32);
void func_80065BC0(Obj4A *, void *);
Spr4A *func_800356C0(s32);
void func_8000430C(Spr4A *, s32, void *);
Spr4A *func_80066250(Rect4A *);
Spr4A *func_80066100(void *);

void func_8004AFE8(Obj4A *o, s32 arg1, Ent4A *cfg, s32 arg3, s16 mode) {
    u32 i;
    s32 k;
    s32 n;
    s32 h;

    func_8003CF50(o, arg1);
    o->vt = D_80080924;
    for (i = 0; i < 84; i++) {
        o->x2C[i] = func_8004D8E0(D_80080440[i].a, D_80080440[i].b, 1, D_80080440[i].d, D_80080440[i].c);
    }
    o->x194 = func_80067490(D_800F32D8);
    while (func_80067580(o->x194, D_800F32D8) != 0) {
        func_80052CE4(D_800EF348);
    }
    for (k = 0; k < 6; k++) {
        o->x198[k] = func_80066880(D_80080830[k], 0, 8, 2);
        while (func_800664F8(o->x198[k], D_80080830[k]) != 0) {
            func_80052CE4(D_800EF348);
        }
        o->x198[k]->x8 = 0x1000000;
    }
    o->x1FC = 6;
    h = func_80065F60(0);
    cfg++;
    for (n = 0, k = 0; k < 6; n++, cfg++, k++) {
        for (; n < 27; n++, cfg++) {
            if (cfg->v != 0) {
                break;
            }
        }
        if (n < 27) {
            func_80065E6C(h, D_80080848[n]);
            while (func_80065E6C(h, D_80080848[n]) != 0) {
                func_80052CE4(D_800EF348);
            }
            func_80065FE0(h);
        }
    }
    func_80065E00(h);
    for (k = 0; k < 10; k++) {
        func_80065BC0(o, o->x1B0[k] = D_800808B4[k](o->x194));
    }
    o->x1D8 = func_800356C0(o->x194);
    func_8000430C(o->x1D8, 0x12, NULL);
    o->x1D8->x28 = -0xA0;
    o->x1D8->x2A = 0x68;
    o->x1D8->x18->x28 = 1;
    o->x1DC = (s32)func_80066880((s32)D_800F3128, 0, 0, 0);
    while (func_800664F8((void *)o->x1DC, (s32)D_800F3128) != 0) {
        func_80052CE4(D_800EF348);
    }
    o->x1E0 = func_8004D8E0(-0x50, -0x40, 0, D_80001778, 0);
    o->x1E4 = func_8004D8E0(0x2C, -0x28, 0, D_80001788, 0);
    o->x1E8 = func_8004D6F0(0x1C, -0x28, 0, arg3);
    if (mode == 1) {
        D_800808DC.xC = 0x30;
        D_800808DC.xE = 0x1E7;
        o->x1EC = func_80066250(&D_800808DC);
        o->x1EC->x4 = 0;
    } else {
        D_800808DC.xC = 0x70;
        D_800808DC.xE = 0x1E0;
        o->x1EC = func_80066250(&D_800808DC);
        o->x1EC->x4 = 0x800000;
    }
    o->x1F0 = func_80066100(D_800808F4);
    o->x1F0->x4 = 0;
    o->x1F4 = func_80066100(D_8008090C);
    o->x1F4->x4 = 0;
    o->x28 = 1;
}
