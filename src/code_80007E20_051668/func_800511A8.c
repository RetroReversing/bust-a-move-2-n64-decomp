#include "common_local_source_201863463821.h"

typedef struct {
    u8 pad0[8];
    s16 x8;
    s16 xA;
} Spr;

typedef struct {
    u8 pad0[0x28];
    s16 state;
    u8 pad2A[2];
    s32 x2C;
    Spr *spr;
    u8 pad34[0xA];
    s16 kind;
    u8 pad40[2];
    u16 x42;
} Obj;

typedef struct {
    u8 pad0[0x1C];
    s32 tbl[4];
    s32 idx;
} Ctx;

void func_8006617C(Spr *, s32, s32);
void func_80051C74(s32, s32, s32);

void func_800511A8(Obj *arg0, Ctx *arg1) {
    s32 idx;
    s32 v;

    if (arg0->state == 1) {
        v = arg1->tbl[arg1->idx];
        idx = arg1->idx;
        switch (arg0->kind) {
        case 15:
            arg0->spr->x8 = -0x70;
            arg0->spr->xA = (arg0->x42 << 4) - 0x24;
            func_8006617C(arg0->spr, v, idx);
            break;
        case 3:
            arg0->spr->x8 = 0x2C;
            arg0->spr->xA = (arg0->x42 << 4) - 0x2C;
            func_8006617C(arg0->spr, v, idx);
            break;
        case 8:
            arg0->spr->x8 = -0x1C;
            arg0->spr->xA = (arg0->x42 << 4) - 0x14;
            func_8006617C(arg0->spr, v, idx);
            break;
        case 11:
            arg0->spr->x8 = -0x60;
            arg0->spr->xA = (arg0->x42 << 4) - 0x14;
            func_8006617C(arg0->spr, v, idx);
            break;
        }
        func_80051C74(arg0->x2C, v, idx);
    }
}
