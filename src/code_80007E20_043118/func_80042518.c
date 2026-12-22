#include "common_local_source_201863463576.h"

typedef struct {
    char s[8];
} Str45;
typedef struct {
    s16 x;
    s16 y;
    s16 x4;
    s16 x6;
    s16 x8;
    u8 xA;
    u8 xB;
    s16 xC;
    s16 xE;
    s16 x10;
    s16 x12;
    s16 x14;
} Desc45;
typedef struct {
    u8 pad[0x28];
    s16 x28;
} Img45;
typedef struct Spr45 {
    u8 pad[4];
    s32 x4;
    u8 pad8[0xC];
    s16 x14;
    s16 x16;
    Img45 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x14];
    struct Spr45 *x40;
    struct Spr45 *x44;
} Spr45;
typedef struct {
    s16 a;
    s16 b;
} Pr45;
typedef struct {
    void *vt;
    u8 pad4[0x28];
    void *x2C;
    void *x30;
    Spr45 *x34[6];
    Spr45 *x4C[2];
    Spr45 *x54;
    Spr45 *x58;
    Spr45 *x5C;
    Spr45 *x60;
    Spr45 *x64;
    s32 x68;
    Spr45 *x6C;
    Spr45 *x70;
    Spr45 *x74;
    Pr45 x78[28];
    s32 xE8;
    u16 xEC[11];
    s16 x102;
    s16 x104;
} Obj45;

extern Str45 D_80001140;
extern u8 D_8007FBD8[];
extern u8 D_800F2FC0[];
extern u8 D_800F2FD8[];
extern s32 D_800EF348;
extern Desc45 D_8007FB58[];
extern Desc45 D_8007FB84[];
extern Desc45 D_8007FB9C[];
extern u8 D_800F3260[];
extern u8 D_800F1AA8[];

void func_8003CF50(Obj45 *, s32);
void *func_80066880(void *, s32, s32, s32);
s32 func_800664F8(void *, void *);
void func_80052CE4(s32);
s32 func_8005ACE8(void);
Spr45 *func_80066100(Desc45 *);
Spr45 *func_80066250(Desc45 *);
Spr45 *func_80055450(void);
void func_80065BC0(Obj45 *, Spr45 *);
s32 func_80067490(void *);
s32 func_80067580(s32, void *);
Spr45 *func_800513D0(s32);
Spr45 *func_800356C0(s32);
void func_8000430C(Spr45 *, s32, s32);
s32 func_80065F60(void *);
s32 func_80065E6C(s32, void *);
void func_80065FE0(s32);
void func_80065E00(s32);
void func_8005AF84(Str45 *, u16 *);

#define SEL(a, b) ((func_8005ACE8() == 1 || func_8005ACE8() == 2) ? (a) : (b))

void func_80042518(Obj45 *o, s32 arg1) {
    Desc45 d;
    Str45 s = D_80001140;
    s32 i;
    s32 j;
    s32 h;

    func_8003CF50(o, arg1);
    o->vt = D_8007FBD8;
    o->x2C = func_80066880(D_800F2FC0, 0, -0x78, 3);
    while (func_800664F8(o->x2C, D_800F2FC0) != 0) {
        func_80052CE4(D_800EF348);
    }
    o->x30 = func_80066880(D_800F2FC0 + 0x18, 0, -0x88, 1);
    while (func_800664F8(o->x30, D_800F2FD8) != 0) {
        func_80052CE4(D_800EF348);
    }
    d.x6 = 0x100;
    d.x4 = 0x100;
    d.xB = 0;
    d.xA = 0;
    d.xC = 0x20;
    d.xE = 0x1E5;
    d.x12 = 0x80;
    d.x10 = 0x80;
    d.x14 = 4;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            d.x = j * 0x100 - 0x178;
            d.y = i * 0x100 - 0x178;
            d.x8 = SEL((((i * 3 + j) * 64 + 0x140) & 0x3FF) >> 6 | 0x20, (((i * 3 + j) * 64 + 0x140) & 0x3FF) >> 6 | 0x10);
            o->x34[i * 3 + j] = func_80066100(&d);
            o->x34[i * 3 + j]->x4 = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        o->x4C[i] = func_80066250(&D_8007FB58[i]);
    }
    o->x54 = func_80066100(D_8007FB84);
    o->x54->x4 = 0;
    o->x58 = func_80066100(D_8007FB84);
    o->x58->x14 = 0x40;
    o->x58->x16 = 0x1E5;
    o->x58->x4 = 0;
    o->x5C = func_80066100(&D_8007FB9C[0]);
    o->x60 = func_80066100(&D_8007FB9C[1]);
    o->x64 = func_80055450();
    o->x64->x18->x28 = 1;
    func_80065BC0(o, o->x64);
    o->x68 = func_80067490(D_800F3260);
    while (func_80067580(o->x68, D_800F3260) != 0) {
        func_80052CE4(D_800EF348);
    }
    o->x6C = func_800513D0(o->x68);
    o->x6C->x28 = -0x10;
    o->x6C->x2A = -0x14;
    o->x6C->x40->x28 = -0x10;
    o->x6C->x40->x2A = -0x14;
    o->x6C->x44->x28 = -0x10;
    o->x6C->x44->x2A = -0x14;
    o->x70 = func_800356C0(o->x68);
    o->x70->x28 = -0x7C;
    o->x70->x2A = -0x40;
    func_8000430C(o->x70, 0x14, 0);
    o->x74 = func_800356C0(o->x68);
    o->x74->x28 = -0x4C;
    o->x74->x2A = 0x20;
    o->x74->x18->x28 = 0;
    func_8000430C(o->x74, 0x16, 0);
    o->x104 = 0;
    o->x102 = 0;
    for (i = 0; i < 28; i++) {
        o->x78[i].b = 0;
        o->x78[i].a = 0;
    }
    h = func_80065F60(D_800F1AA8);
    while (func_80065E6C(h, D_800F1AA8) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(h);
    func_80065E00(h);
    func_8005AF84(&s, o->xEC);
    o->xE8 = -1;
}
