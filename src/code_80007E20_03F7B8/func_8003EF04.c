#include "common_local_source_201863463532.h"

void func_8003252C(void *); void func_8003CF88(void *); void func_80065B60(void *);
typedef struct { u8 p[0x2C]; void *f2C[2][5], *f54[2][5], *f7C[2][5], *fA4[2], *fAC[2], *fB4[2], *fBC[2][5], *fE4[2][5]; } O;
void func_8003EF04(O *o) {
    s32 i, j;
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 5; i++) {
            func_8003252C(o->fE4[j][i]); func_8003252C(o->fBC[j][i]);
            func_80065B60(o->f7C[j][i]); func_80065B60(o->f54[j][i]); func_80065B60(o->f2C[j][i]);
        }
        func_8003252C(o->fB4[j]); func_8003252C(o->fAC[j]); func_8003252C(o->fA4[j]);
    }
    func_8003CF88(o);
}
