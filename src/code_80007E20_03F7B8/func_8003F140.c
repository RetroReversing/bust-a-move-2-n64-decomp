#include "common_local_source_201863463534.h"

typedef struct {
    u8 pad0[0x2C];
    s32 x2C;
} Sprite;

typedef struct {
    u8 pad0[0x2C];
    Sprite *a[2][5];
    Sprite *b[2][5];
    Sprite *c[2][5];
    Sprite *d[2];
    Sprite *e[2];
    Sprite *f[2];
    Sprite *g[2][5];
    Sprite *h[2][5];
} Obj;

typedef struct {
    u8 pad0[0x1C];
    s32 tbl[4];
    s32 idx;
} Ctx;

void func_80032A44(Sprite *, s32, s32);
void func_80032850(Sprite *, s32, s32);

void func_8003F140(Obj *arg0, Ctx *arg1) {
    s32 i;
    s32 j;
    s32 idx;
    s32 v;
    s32 k;

    v = arg1->tbl[arg1->idx];
    idx = arg1->idx;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            func_80032A44(arg0->g[i][j], v, idx);
            func_80032850(arg0->b[i][j], v, idx);
            func_80032850(arg0->a[i][j], v, idx);
            if (i == 0) {
                if (arg0->c[0][j]->x2C >= 0x1F) {
                    func_80032A44(arg0->h[0][j], v, idx);
                } else {
                    func_80032850(arg0->c[0][j], v, idx);
                }
            } else {
                k = arg0->c[1][j]->x2C;
                if (k == 0xD || k == 0x11) {
                    func_80032A44(arg0->h[1][j], v, idx);
                } else {
                    func_80032850(arg0->c[1][j], v, idx);
                }
            }
        }
        func_80032A44(arg0->f[i], v, idx);
        func_80032A44(arg0->e[i], v, idx);
        func_80032A44(arg0->d[i], v, idx);
    }
}
