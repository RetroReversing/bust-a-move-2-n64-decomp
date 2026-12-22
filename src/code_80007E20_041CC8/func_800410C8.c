#include "common_local_source_201863463549.h"

typedef struct { u8 p0[0xC]; s16 xC, xE; u8 p10[4]; s16 x14, x16; } Lyr;
typedef struct { u8 p0[8]; s16 x8, xA; u8 pC[0x1C]; s16 x28, x2A; } Spr;
typedef struct { u8 p0[0x28]; s16 x28, x2A; u8 p2C[0x14]; Lyr *x40; Lyr *x44; u8 p48[8]; s16 x50, x52, x54; } Win;
typedef struct { s16 x, y; } Pos;
typedef struct { u8 p0[0x84]; s32 x84; } Tbl;
typedef struct {
    s32 x0;
    s32 x4;
    u8 p8[0x10];
    Tbl *x18;
    u8 p1C[0xC];
    s16 state;
    u8 p2A[2];
    Lyr *x2C;
    Lyr *x30;
    Lyr *x34;
    Spr *x38[3][3];
    Spr *x5C[2][3];
    u8 p74[8];
    Win *x7C;
    u8 p80[0x20];
    Spr *xA0[3];
    u8 pAC[8];
    s32 xB4;
    s16 xB8, xBA, xBC;
} O;
extern u8 D_800F1A30[];
extern s32 D_800EF348;
extern s16 D_8007F79C[3][3];
extern s16 D_8007F7B0[2][3];
extern Pos D_8007F7BC[];
s32 func_80065F60(u8 *);
s32 func_80065E6C(s32, u8 *);
void func_80052CE4(s32);
void func_80065FE0(s32);
void func_80065E00(s32);
void func_8004236C(Win *, s32);
void func_80042480(Spr *, s32);
void func_80068218(s32, s32, s32);
void func_8005AD70(s32, s32, u8 *);
void func_80065AF0(void);
void func_8003CFF0(O *);
void func_800683CC(s32);

s32 func_800410C8(O *o) {
    s32 h;
    s32 i;
    s32 j;
    u8 st[8];

    h = func_80065F60(D_800F1A30);
    while (func_80065E6C(h, D_800F1A30) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(h);
    func_80065E00(h);
    o->x4 = 0;
    o->state = 1;
    o->x2C->x14 = 0;
    o->x2C->x16 = 0;
    o->x30->xC = 0;
    o->x30->xE = 0;
    o->x34->xC = 0;
    o->x34->xE = 0xF0;
    o->x7C->x28 = -0x80;
    o->x7C->x2A = -0xBC;
    o->x7C->x50 = -0x80;
    o->x7C->x52 = -0xBC;
    o->x7C->x40->xC = 0;
    o->x7C->x40->xE = 0;
    o->x7C->x44->xC = -0x10;
    o->x7C->x44->xE = 0xF8;
    func_8004236C(o->x7C, 0);
    o->x7C->x54 = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (i != 0) {
                o->x38[i][j]->x28 = i * 0x60 + (s16)(D_8007F79C[i][j] - 0x88);
                o->x38[i][j]->xA = j * 24 - 0x20;
            } else {
                o->x38[i][j]->x28 = D_8007F79C[0][j] - 0x88;
                o->x38[i][j]->xA = j * 12 - 0x10;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            o->x5C[i][j]->x28 = D_8007F7B0[i][j];
            o->x5C[i][j]->xA = j * 0x40 + 0xA8;
        }
    }
    for (i = 0; i < 3; i++) {
        o->xA0[i]->x28 = D_8007F7BC[i].x;
        o->xA0[i]->x2A = D_8007F7BC[i].y;
        func_80042480(o->xA0[i], 0);
    }
    func_80042480(o->xA0[1], 1);
    o->xB4 = 0xFFFF;
    o->xB8 = o->xBA = 1;
    o->xBC = 0x30C;
    func_80068218(o->x18->x84, 3, 1);
    do {
        func_8005AD70(1, 0, st);
    } while (!(st[0] & 0x80));
    func_80065AF0();
    while (o->state != 0) {
        func_8003CFF0(o);
    }
    func_800683CC(o->x18->x84);
    return 0;
}
