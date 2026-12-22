#include "common_local_source_201863463351.h"

void func_80003B10(void *, s16, s16, void *, s32); void func_800344AC(void *); void *func_80066250(void *);
extern u16 D_8007E1A0[]; extern u8 D_8007E1D8[], D_8007E1F0[];
typedef struct { void *vt; u8 p[0x14]; void *a; s32 b; u8 q[8]; s16 x, y; u8 r[0x1A]; s16 c; s32 d; } O;
void func_800343FC(O *o, s32 arg1, s32 arg2, s16 arg3) {
    func_80003B10(o, -0x50, 0x41, 0, 0);
    o->b = arg1; o->d = arg2; o->vt = D_8007E1F0; o->c = 0;
    o->a = func_80066250(D_8007E1D8);
    func_800344AC(o);
    o->x = -0x10; o->y = D_8007E1A0[arg3];
}
