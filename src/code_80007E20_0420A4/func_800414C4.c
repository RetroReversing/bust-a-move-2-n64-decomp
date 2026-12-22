#include "common_local_source_201863463553.h"

typedef struct {
    u8 pad0[4];
    u32 timer;
    u8 pad8[0x20];
    s16 x;
    s16 y;
    u8 pad2C[0x18];
    s16 state;
} Obj;

typedef struct {
    u8 pad0[0x18];
    s32 x18;
} Ctx;

void func_80003C84(Obj *, Ctx *);
void func_80004ACC(s32, s32);

static inline void movePos(Obj *o, s32 dx, s32 dy) {
    o->x += dx;
    o->y += dy;
}

void func_800414C4(Obj *arg0, Ctx *arg1) {
    func_80003C84(arg0, arg1);
    switch (arg0->state) {
    case 1:
        movePos(arg0, 2, 0);
        if (arg0->timer % 20 == 0) {
            func_80004ACC(arg1->x18, 0xF);
        }
        if ((arg0->timer & 0x3F) == 0) {
            arg0->timer = 0;
            arg0->state = 2;
        }
        break;
    case 2:
        if (arg0->timer > 0x1DE) {
            arg0->timer = -1;
            arg0->state = 3;
        }
        break;
    case 3:
        movePos(arg0, 2, 0);
        if (arg0->timer % 22 == 0) {
            func_80004ACC(arg1->x18, 0xF);
        }
        if (arg0->timer > 0xA0) {
            arg0->state = 2;
        }
        break;
    }
}
