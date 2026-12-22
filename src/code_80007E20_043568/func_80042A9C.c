#include "common_local_source_201863463578.h"

typedef struct {
    char s[8];
} Str42;
typedef struct {
    u8 pad[4];
    s32 x4;
    u16 x8;
    u16 xA;
    u8 padC[0xC];
    u8 r;
    u8 g;
    u8 b;
} Img42;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    Img42 *x18;
    u8 pad1C[0xC];
    u16 x28;
    u16 x2A;
} Spr42;
typedef struct {
    u8 pad[0x52];
    s16 x52;
} Ctl42;
typedef struct {
    s16 x0;
    s16 x2;
    s16 x4;
    s16 x6;
} Lv42;
typedef struct {
    u8 pad[4];
    u32 x4;
    u8 pad8[0x20];
    s16 x28;
    u8 pad2A[2];
    Img42 *x2C;
    Img42 *x30;
    Img42 *x34[6];
    Img42 *x4C[2];
    Img42 *x54;
    Img42 *x58;
    Img42 *x5C;
    Img42 *x60;
    Spr42 *x64;
    u8 pad68[4];
    Ctl42 *x6C;
    u8 pad70[0x78];
    u32 xE8;
    u16 xEC[11];
    s16 x102;
    s16 x104;
    s16 x106;
    s16 x108;
    s16 x10A;
    s16 x10C;
} Obj42;

extern Str42 D_80001140;
extern u32 D_8007BA88[];
extern Lv42 D_8007FA78[];
extern s32 D_800B1708;
void func_80042EAC(Obj42 *, u32);
void func_800554D4(Spr42 *, s32);
void func_8005B028(Str42 *, u16 *);
void func_80065C38(Obj42 *, Ctl42 *);

void func_80042A9C(Obj42 *o) {
    Str42 s = D_80001140;
    s32 i;
    u16 t;

    o->x4++;
    switch (o->x28) {
    case 1:
        if (o->x4 >= 0x259) {
            o->xE8 &= ~(D_8007BA88[0] | 0x1000);
            func_80042EAC(o, D_8007BA88[0] | 0x11000);
        }
        break;
    case 2:
        if (o->x104 < 0xE0) {
            o->x102 += o->x106;
            o->x104++;
            o->x4C[0]->x8 += o->x106;
            o->x4C[0]->xA++;
            o->x4C[1]->x8 += o->x106;
            o->x4C[1]->xA++;
            o->x54->x8 += o->x106;
            o->x54->xA++;
        } else {
            o->x64->x28 -= o->x106;
            o->x64->x2A--;
        }
        if (o->x4 >= 0x38) {
            if (o->x106 > 0) {
                o->x108 = D_8007FA78[o->x108].x4;
            } else {
                o->x108 = D_8007FA78[o->x108].x6;
            }
            o->x28 = 3;
            o->x4 = 0;
            D_800B1708 = o->x108 - 1;
        }
        break;
    case 3:
        if (o->x4 >= 0x3C) {
            o->x28 = 0;
        }
        break;
    }
    if (o->x10A != 0) {
        if (--o->x10A == 0) {
            o->x64->x18->x4 ^= 0x800000;
            if (o->x28 != 2) {
                func_800554D4(o->x64, o->x10C * 3);
            }
        }
    }
    if ((o->x4 & 3) == 0) {
        t = o->xEC[10];
        for (i = 0; i < 10; i++) {
            o->xEC[10 - i] = o->xEC[9 - i];
        }
        o->xEC[0] = t;
        func_8005B028(&s, o->xEC);
    }
    if (o->x28 == 4 && o->x6C->x52 == 0) {
        for (i = 0; i < 2; i++) {
            o->x4C[i]->r = 0x80;
            o->x4C[i]->g = 0x80;
            o->x4C[i]->b = 0x80;
        }
        for (i = 0; i < 6; i++) {
            o->x34[i]->r = 0x80;
            o->x34[i]->g = 0x80;
            o->x34[i]->b = 0x80;
        }
        o->x30->r = 0x80;
        o->x30->g = 0x80;
        o->x30->b = 0x80;
        o->x2C->r = 0x80;
        o->x2C->g = 0x80;
        o->x2C->b = 0x80;
        o->x54->r = 0x80;
        o->x54->g = 0x80;
        o->x54->b = 0x80;
        o->x58->r = 0x80;
        o->x58->g = 0x80;
        o->x58->b = 0x80;
        o->x5C->r = 0x80;
        o->x5C->g = 0x80;
        o->x5C->b = 0x80;
        o->x60->r = 0x80;
        o->x60->g = 0x80;
        o->x60->b = 0x80;
        o->x64->x18->r = 0x80;
        o->x64->x18->g = 0x80;
        o->x64->x18->b = 0x80;
        func_80065C38(o, o->x6C);
        o->x28 = 1;
        o->x4 = 0;
    }
}
