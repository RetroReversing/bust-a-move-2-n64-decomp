#include "common_local_source_201863463791.h"

typedef struct {
    u16 x;
    u16 y;
    s32 w;
} Ent;

typedef struct {
    s16 n;
    Ent *list;
} EntList;

typedef struct {
    u8 pad0[0xA];
    s16 y;
    u8 padC[0x1C];
    s16 x;
} Spr;

typedef struct {
    u8 pad0[0x28];
    s16 state;
    u8 pad2A[2];
    Spr *x2C;
    Spr *x30;
    Spr *x34;
    void *x38[4];
    Spr *x48;
    Spr *x4C;
    u8 pad50[4];
    s16 x54;
    u8 pad56[2];
    s16 x58;
    s16 x5A;
} Obj;

typedef struct {
    u8 pad0[0x1C];
    s32 tbl[4];
    s32 idx;
} Ctx;

extern EntList D_80080F48[];

void func_80003D94(void *, Ctx *);
void func_80032668(Spr *, s32);
void func_8004DA34(Spr *, s32, s32);
void func_8006617C(Spr *, s32, s32);
void func_800667D0(Spr *, s32, s32);
void func_8006694C(Spr *, s32, s32);

void func_8004E7D4(Obj *arg0, Ctx *arg1) {
    s32 i;
    s32 idx;
    s32 v;

    v = arg1->tbl[arg1->idx];
    idx = arg1->idx;
    switch (arg0->state) {
    case 2:
        func_800667D0(arg0->x2C, v, idx);
        for (i = 0; i < D_80080F48[arg0->x54].n; i++) {
            arg0->x48->x = D_80080F48[arg0->x54].list[i].x;
            arg0->x48->y = D_80080F48[arg0->x54].list[i].y;
            func_80032668(arg0->x48, D_80080F48[arg0->x54].list[i].w);
            func_8004DA34(arg0->x48, v, idx);
        }
        for (i = 0; i < arg0->x58; i++) {
            func_80003D94(arg0->x38[i], arg1);
        }
        break;
    case 3:
    case 4:
        if (arg0->x5A == 2) {
            func_80003D94(arg0->x38[0], arg1);
        }
        func_8006694C(arg0->x30, v, idx);
        func_8006694C(arg0->x34, v, idx);
        break;
    case 5:
    case 6:
        func_8006617C(arg0->x4C, v, idx);
        break;
    }
}
