#include "common_local_source_201863463740.h"

typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0xC]; u8 r, g, b; u8 p1B[0xD]; s16 x28; } S;
typedef struct { u8 p0[0x18]; S *x18; } A;
typedef struct { s16 x, y; s32 a, b; } T;
typedef struct { s32 x0, x4; u8 p8[0x20]; s16 x28; S *x2C[84]; u8 p17C[0x1C]; S *x198[16]; A *x1D8; S *x1DC, *x1E0, *x1E4, *x1E8, *x1EC, *x1F0, *x1F4; s16 x1F8, x1FA, x1FC; } Obj;
extern T D_80080440[];
void func_8003CFF0(Obj *);
#define RGB(s) (s)->r = 0; (s)->g = 0; (s)->b = 0
s32 func_8004BBCC(Obj *p) {
    s32 done = 0;
    s32 i;

    if (p->x28 == 1) {
        p->x4 = 0;
        p->x28 = 2;
        for (i = 0; i < 84U; i++) {
            p->x2C[i]->x28 = D_80080440[i].x;
            p->x2C[i]->xA = D_80080440[i].y;
        }
        for (i = 0; i < p->x1FC; i++) {
            RGB(p->x198[i]);
        }
        RGB(p->x1D8->x18);
        RGB(p->x1DC);
        RGB(p->x1E0);
        RGB(p->x1E4);
        RGB(p->x1E8);
        RGB(p->x1EC);
        RGB(p->x1F0);
        RGB(p->x1F4);
        p->x1FA = 0;
        p->x1F8 = 0;
    }
    func_8003CFF0(p);
    if (p->x28 == 0) {
        done = 1;
    }
    return done;
}
