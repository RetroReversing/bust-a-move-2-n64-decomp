#include "common_local_source_201863463581.h"

typedef struct { s16 x, y; s32 pad; } Off;
typedef struct { s16 on; u16 flags; } Mark;
typedef struct { u8 p0[4]; s32 x4; } Sub;
typedef struct { u8 p0[4]; s32 x4; s16 x8, xA; u8 pC[0xC]; Sub *x18; u8 p1C[0xC]; s16 x28, x2A; } Spr;
typedef struct { u8 p0[0x84]; s32 x84; } Tbl;
typedef struct {
    s32 x0;
    s32 x4;
    u8 p8[0x10];
    Tbl *x18;
    u8 p1C[0xC];
    s16 x28;
    u8 p2A[0x22];
    Spr *x4C;
    Spr *x50;
    Spr *x54;
    u8 p58[0xC];
    Spr *x64;
    u8 p68[0x10];
    Mark x78[28];
    s32 xE8;
    u8 pEC[0x16];
    s16 x102, x104, x106, x108, x10A, x10C, x10E, x110;
} O;
extern s32 D_800B1700;
extern s32 D_800B1704;
extern s32 D_800B1708;
extern s32 D_800B170C;
extern u8 D_80001148[];
extern u8 D_80001150[];
extern Off D_8007FA78[];
s32 func_800323E0(s16, s16, s32, u8 *);
void func_800554D4(Spr *, s32);
void func_80068218(s32, s32, s32);
void func_8005AD70(s32, s32, u8 *);
void func_8003CFF0(O *);
void func_800683CC(s32);
void func_8003252C(s32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

s32 func_800436B0(O *o, s32 lv, s32 n) {
    u8 st[8];
    s32 a;

    D_800B1700 = func_800323E0(0, 0, 0, D_80001148);
    D_800B1704 = func_800323E0(0x48, 0, 0, D_80001150);
    D_800B1708 = 0;
    o->x28 = 1;
    o->x4 = 0;
    D_800B170C = 0xFFFF;
    a = ABS(D_8007FA78[lv].x) > 224 ? 224 : ABS(D_8007FA78[lv].x);
    {
        s32 chosen;
        if (D_8007FA78[lv].x < 0) {
            chosen = -a;
        } else {
            chosen = a;
        }
        o->x102 = chosen;
    }
    o->x104 = D_8007FA78[lv].y > 224 ? 224 : D_8007FA78[lv].y;
    o->x106 = 1;
    o->x10C = n - 1;
    o->x108 = lv;
    o->xE8 = 0xFFFF;
    o->x110 = 0;
    o->x10E = 0;
    o->x4C->x8 = o->x102 - (s16)(D_8007FA78[lv].x + 0x31);
    o->x4C->xA = o->x104 - D_8007FA78[lv].y;
    o->x50->x8 = o->x102 - (s16)(D_8007FA78[lv].x + 0x21);
    o->x50->xA = o->x104 - (s16)(D_8007FA78[lv].y - 0x20);
    o->x4C->x4 = 0x800000;
    o->x50->x4 = 0x800000;
    o->x54->x8 = o->x102 - (s16)(D_8007FA78[lv].x + 0x58);
    o->x54->xA = o->x104 - (s16)(D_8007FA78[lv].y + 0x18);
    func_800554D4(o->x64, o->x10C * 3);
    o->x64->x28 = -D_8007FA78[lv].x + o->x102 - 0x80;
    o->x64->x2A = o->x104 - (s16)(D_8007FA78[lv].y - 0x13);
    o->x64->x18->x4 = 0;
    o->x10A = 0;
    o->x78[lv].on = 1;
    func_80068218(o->x18->x84, 3, 1);
    do {
        func_8005AD70(1, 0, st);
    } while (!(st[0] & 0x80));
    while (o->x28 != 0) {
        func_8003CFF0(o);
    }
    func_800683CC(o->x18->x84);
    if (o->x106 > 0) {
        o->x78[lv].flags |= 2;
    } else {
        o->x78[lv].flags |= 1;
    }
    if (o->x108 >= 21) {
        o->x78[o->x108].on = 1;
    }
    func_8003252C(D_800B1704);
    func_8003252C(D_800B1700);
    return D_800B1708 + 1;
}
