#include "common_local_source_201863463808.h"

typedef struct { u8 p0[0x2C]; s32 x2C, x30, x34, x38, x3C, x40[11], x6C[3], x78[2], x80[4], x90[3], x9C[3], xA8, xAC[8], xCC; } Obj;
void func_80065B60(s32);
void func_8003576C(s32);
void func_8003252C(s32);
void func_8006750C(s32);
void func_80066798(s32);
void func_8003CF88(Obj *);
void func_8004F450(Obj *p) {
    s32 i;

    func_80065B60(p->xCC);
    for (i = 0; i < 8; i++) {
        func_8003576C(p->xAC[i]);
    }
    func_80065B60(p->xA8);
    for (i = 0; i < 4; i++) {
        func_8003252C(p->x80[i]);
    }
    for (i = 0; i < 3; i++) {
        func_8003252C(p->x9C[i]);
        func_8003252C(p->x90[i]);
    }
    for (i = 0; i < 2; i++) {
        func_8003252C(p->x78[i]);
    }
    for (i = 0; i < 3; i++) {
        func_8003252C(p->x6C[i]);
    }
    for (i = 0; i < 11; i++) {
        func_8003252C(p->x40[i]);
    }
    func_8003576C(p->x3C);
    func_8003576C(p->x38);
    func_8003576C(p->x34);
    func_8006750C(p->x30);
    func_80066798(p->x2C);
    func_8003CF88(p);
}
