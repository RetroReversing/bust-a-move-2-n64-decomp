#include "common_local_source_201863463739.h"

typedef struct { u8 p0[0xA]; s16 xA; } S;
typedef struct { u8 p0[0x838]; s16 x838; } G;
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct { u8 p0[0x18]; G *x18; u8 p1C[0xC]; s16 x28; S *x2C[84]; u8 p17C[0x1C]; s32 x198[16], x1D8, x1DC, x1E0, x1E4, x1E8, x1EC, x1F0, x1F4; s16 x1F8, x1FA, x1FC; } Obj;
void func_8004DA34(S *, s32, s32);
void func_8004D804(s32, s32, s32);
void func_800662CC(s32, s32, s32);
void func_8006694C(s32, s32, s32);
void func_8006617C(s32, s32, s32);
void func_80003D94(s32, R *);
void func_8004BA40(Obj *p, R *r) {
    s32 l = r->x1C[r->x2C];
    s32 n = r->x2C;
    s32 i;

    switch (p->x28) {
    case 2:
    case 3:
    case 4:
        for (i = 0; i < 84U; i++) {
            if (p->x2C[i]->xA > -0x88 && p->x2C[i]->xA < 0x78) {
                func_8004DA34(p->x2C[i], l, n);
            }
        }
        func_8006694C(p->x198[p->x1FA], l, n);
        func_80003D94(p->x1D8, r);
        break;
    case 5:
    case 6:
        func_8004DA34((S *) p->x1E0, l, n);
        func_8004DA34((S *) p->x1E4, l, n);
        func_8004D804(p->x1E8, l, n);
        func_800662CC(p->x1EC, l, n);
        func_8006694C(p->x1DC, l, n);
        break;
    case 7:
    case 8:
        func_8006617C(p->x1F0, l, n);
        if (p->x18->x838 == 0) {
            func_8006617C(p->x1F4, l, n);
        }
        break;
    }
}
