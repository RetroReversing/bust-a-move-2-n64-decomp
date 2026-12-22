#include "common_local_source_201863463561.h"

typedef struct {
    u8 pad0[0x28];
    s16 x;
    s16 y;
    u8 pad2C[8];
    s16 x34;
    u8 pad36[0x1A];
    s32 x50;
    s32 x54;
    s32 x58;
    s32 x5C;
    s16 state;
    u8 pad62[2];
    s16 x64;
} Obj;

typedef struct {
    u8 pad0[0x18];
    s32 x18;
} Ctx;

extern s32 D_8007F8E4[];

void func_8000430C(Obj *, s32, s32);
void func_80004ACC(s32, s32);

s32 func_80041BBC(Obj *arg0, s32 arg1, s32 arg2, Ctx *arg3) {
    s32 ret = 0;

    switch (arg0->state) {
    case 0:
        if (arg0->x34 == 0) {
            if (arg3 != NULL) {
                func_80004ACC(arg3->x18, 6);
            }
            arg0->x50 = 0;
            arg0->x54 = arg0->x5C;
            func_8000430C(arg0, arg1 + 1, D_8007F8E4[arg2]);
            arg0->state = 1;
        }
        break;
    case 1:
        if (arg0->x54 < 0) {
            arg0->x58 = 0;
            arg0->x64++;
            func_8000430C(arg0, arg1 + 2, D_8007F8E4[arg2]);
            arg0->state = 2;
        }
    case 2:
        arg0->x50 += arg0->x58;
        arg0->x54 -= 0x4000;
        arg0->x -= arg0->x50 >> 16;
        arg0->y -= arg0->x54 >> 16;
        arg0->x50 &= 0xFFFF;
        if (arg0->x54 <= 0x10000 - arg0->x5C) {
            func_8000430C(arg0, 3, D_8007F8E4[arg2]);
            arg0->state = 3;
        }
        break;
    case 3:
        if (arg0->x34 == 0) {
            func_8000430C(arg0, 0, D_8007F8E4[arg2 + 1]);
            ret = 1;
            arg0->state = 0;
        }
        break;
    }
    return ret;
}
