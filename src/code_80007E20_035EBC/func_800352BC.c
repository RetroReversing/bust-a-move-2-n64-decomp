#include "common_local_source_201863463379.h"

typedef struct {
    u8 pad[4];
    s32 x4;
} Sub35;
typedef struct {
    u8 pad[0x18];
    Sub35 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} Spr35;
typedef struct {
    s16 x;
    s16 y;
    s16 a;
    s16 b;
} Ent35;
typedef struct {
    s16 x0;
    u16 n;
    Ent35 *p;
} Tbl35;
typedef struct {
    s16 x;
    s16 y;
} Pt35;
typedef struct {
    u8 pad[0x84];
    s32 x84;
} Gm35;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    Gm35 *x18;
    u8 pad1C[0xC];
    s16 x28;
    u8 pad2A[0xA];
    Spr35 *x34[5];
    s32 x48;
    s32 x4C;
    s32 x50;
    s32 x54;
    s32 x58;
    s16 x5C;
    s16 x5E;
} Obj35;

extern Tbl35 D_8007E478[];
extern void *D_8007E4DC[];
extern Pt35 D_8007E4E8[];
extern s32 D_8007E514[];
extern s32 D_800EF348;
void func_8000430C(Spr35 *, s32, void *);
s32 func_80065F60(s32);
s32 func_80065E6C(s32, s32);
void func_80052CE4(s32);
void func_80065FE0(s32);
void func_80065E00(s32);
void func_80068218(s32, s32, s32);
void func_8005AD70(s32, s32, u8 *);
void func_8003CFF0(Obj35 *);
void func_800683CC(s32);

s32 func_800352BC(Obj35 *o, s16 idx, s32 arg2) {
    s32 i;
    Ent35 *p;
    s32 *q;
    s32 h;
    u8 buf[8];

    o->x28 = 1;
    o->x58 = 0xFFFF;
    o->x4 = 0;
    o->x5C = D_8007E478[idx].n;
    p = D_8007E478[idx].p;
    for (i = 0; i < o->x5C; i++, p++) {
        o->x34[i]->x28 = p->x;
        o->x34[i]->x2A = p->y;
        if (i != 0) {
            func_8000430C(o->x34[i], p->a, D_8007E4DC[p->b]);
        } else {
            func_8000430C(o->x34[0], p->a + (arg2 - 1) * 2, D_8007E4DC[p->b]);
        }
    }
    o->x48 = o->x34[0]->x28;
    o->x4C = o->x34[0]->x2A;
    o->x50 = D_8007E4E8[idx].x - o->x48;
    o->x54 = D_8007E4E8[idx].y - o->x4C;
    o->x48 <<= 16;
    o->x4C <<= 16;
    if (((o->x50 < 0) ? -o->x50 : o->x50) < ((o->x54 < 0) ? -o->x54 : o->x54)) {
        o->x5E = (o->x54 < 0) ? -(s16)o->x54 : (s16)o->x54;
        o->x50 = (o->x50 << 16) / ((o->x54 < 0) ? -o->x54 : o->x54);
        o->x54 = (o->x54 < 0) ? -0x10000 : 0x10000;
    } else {
        o->x5E = (o->x50 < 0) ? -(s16)o->x50 : (s16)o->x50;
        o->x54 = (o->x54 << 16) / ((o->x50 < 0) ? -o->x50 : o->x50);
        o->x50 = (o->x50 < 0) ? -0x10000 : 0x10000;
    }
    if (o->x50 < 0) {
        o->x34[0]->x18->x4 = 0x800000;
    } else {
        o->x34[0]->x18->x4 = 0;
    }
    h = func_80065F60(D_8007E514[idx]);
    q = &D_8007E514[idx];
    while (func_80065E6C(h, *q) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(h);
    func_80065E00(h);
    func_80068218(o->x18->x84, 3, 1);
    do {
        func_8005AD70(1, 0, buf);
    } while (!(buf[0] & 0x80));
    while (o->x28 != 0) {
        func_8003CFF0(o);
    }
    func_800683CC(o->x18->x84);
    return 0;
}
