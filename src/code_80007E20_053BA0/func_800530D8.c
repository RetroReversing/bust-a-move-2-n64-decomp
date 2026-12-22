#include "common_local_source_201863463855.h"

typedef struct { u8 p0[0x52]; s16 x52; } Sub;
typedef struct { u8 p0[0x28]; s16 x28; u8 p2A[0x16]; Sub *x40[11]; s32 x6C[2]; } Obj;
extern s32 D_8007BA90[];
void func_800519A0(Sub *, s32);
void func_800530D8(Obj *p, s32 arg1) {
    s16 i = (arg1 >> 16) - 1;

    if (p->x28 == 1) {
        if (arg1 & D_8007BA90[i]) {
            if (p->x40[i]->x52 == 0) {
                p->x40[i]->x52 = 1;
            }
        }
        func_800519A0(p->x40[i], arg1);
    }
    p->x6C[i] = arg1;
}
