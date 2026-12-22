#include "common_local_source_201863463509.h"

typedef struct {
    u8 pad[0x18];
    u8 r;
    u8 g;
    u8 b;
} Col3D3;
typedef struct {
    u8 pad[0x18];
    Col3D3 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} Spr3D3;
typedef struct {
    u8 pad[0x848];
    s32 x848;
} Gm3D3;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    void *x18;
    u8 pad1C[0xC];
    s16 x28;
    u8 pad2A[2];
    Col3D3 *x2C;
    Spr3D3 *x30;
    Col3D3 *x34[11];
} Obj3D3;

extern Gm3D3 *D_8007F550;
extern u8 D_800F2F48[];
extern s16 D_8007C150;
void func_80004ACC(void *, s32);
void func_8003D880(void *, s32);
void func_8006229C(s32);
void func_8006227C(void);
void func_80062258(void);
void func_80062174(void);
Col3D3 *func_80066880(void *, s32, s32, s32);
s32 func_800664F8(Col3D3 *, void *);
Spr3D3 *func_800356C0(s32);
void func_8000430C(Spr3D3 *, s32, s32);

void func_8003D318(Obj3D3 *o) {
    s32 t;
    s32 a;
    u32 i;
    Gm3D3 *g;
    s32 unused[2];

    o->x4++;
    switch (o->x28) {
    case 2:
        t = o->x4;
        a = (t * 2 > 0x80) ? 0x80 : t * 2;
        o->x2C->r = a;
        o->x2C->g = a;
        o->x2C->b = a;
        if (t >= 0x40) {
            func_80004ACC(o->x18, 0xE);
            o->x4 = 0;
            o->x28 = 3;
        }
        break;
    case 3:
        t = o->x4;
        if (t >= 0x80) {
            o->x4 = 0;
            o->x28 = 4;
        }
        break;
    case 4:
        t = o->x4;
        a = 0x80 - t * 2;
        if (a < 0) {
            a = 0;
        }
        o->x2C->r = a;
        o->x2C->g = a;
        o->x2C->b = a;
        if (t >= 0x42) {
            o->x4 = 0;
            o->x28 = 0;
            func_8003D880(o->x18, 0);
        }
        break;
    case 5:
        t = o->x4;
        a = (t * 2 > 0x80) ? 0x80 : t * 2;
        func_8006229C(a);
        if (t >= 0x40) {
            o->x4 = 0;
            o->x28 = 6;
        }
        break;
    case 14:
        t = o->x4;
        a = (t * 2 > 0x80) ? 0x80 : t * 2;
        func_8006229C(a);
        if (t >= 0x40) {
            o->x4 = 0;
            o->x28 = 15;
        }
        break;
    case 6:
        t = o->x4;
        if (t >= 0x80) {
            o->x4 = 0;
            o->x28 = 7;
        }
        break;
    case 15:
        t = o->x4;
        if (t >= 0x80) {
            o->x4 = 0;
            o->x28 = 16;
        }
        break;
    case 7:
        t = o->x4;
        a = 0x80 - t * 2;
        if (a < 0) {
            a = 0;
        }
        func_8006229C(a);
        if (t >= 0x40) {
            o->x4 = 0;
            o->x28 = 14;
            func_8006227C();
        }
        break;
    case 16:
        t = o->x4;
        a = 0x80 - t * 2;
        if (a < 0) {
            a = 0;
        }
        func_8006229C(a);
        if (t >= 0x40) {
            o->x4 = 0;
            o->x28 = 2;
            func_80004ACC(o->x18, 0xD);
        }
        break;
    case 8:
        t = o->x4;
        a = (t * 2 > 0x80) ? 0x80 : t * 2;
        for (i = 0; i < 11; i++) {
            o->x34[i]->r = a;
            o->x34[i]->g = a;
            o->x34[i]->b = a;
        }
        if (t >= 0x40) {
            o->x4 = 0;
            o->x28 = 9;
        }
        break;
    case 9:
        t = o->x4;
        if (t >= 0x100) {
            g = D_8007F550;
            o->x2C = func_80066880(D_800F2F48, 0, 0, 1);
            while (func_800664F8(o->x2C, D_800F2F48) != 0) {
            }
            o->x2C->r = 0;
            o->x2C->g = 0;
            o->x2C->b = 0;
            o->x30 = func_800356C0(g->x848);
            o->x30->x28 = -0x50;
            o->x30->x2A = -0x18;
            o->x30->x18->r = 0;
            o->x30->x18->g = 0;
            o->x30->x18->b = 0;
            func_8000430C(o->x30, 7, 0);
            func_80062174();
            D_8007F550 = 0;
            o->x4 = 0;
            o->x28 = 10;
        }
        break;
    case 10:
        t = o->x4;
        a = 0x80 - t * 2;
        if (a < 0) {
            a = 0;
        }
        for (i = 0; i < 11; i++) {
            o->x34[i]->r = a;
            o->x34[i]->g = a;
            o->x34[i]->b = a;
        }
        if (t >= 0x40) {
            o->x4 = 0;
            o->x28 = 5;
            func_80062258();
        }
        break;
    case 12:
        o->x28 = 8;
        D_8007C150 = 1;
        break;
    }
}
