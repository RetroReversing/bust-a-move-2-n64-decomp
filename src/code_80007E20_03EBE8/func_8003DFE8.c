#include "common_local_source_201863463520.h"

typedef struct { s32 x0, x4, x8; } S;
typedef struct { void *vt; u8 p4[0x24]; s16 x28; S *x2C, *x30[3][4]; s32 x60, x64, x68; S *x6C; s32 x70, x74; } Obj;
void func_8003CF50(Obj *, s32);
S *func_80066880(u8 *, s16, s16, s16);
S *func_80066300(u8 *, s16, s16, s16);
s32 func_800664F8(S *, u8 *);
S *func_80066100(u8 *);
s32 func_800323E0(s16, s16, s16, char *);
void func_80052CE4(s32);
extern u8 D_800F2EB8[], D_8007F5E8[], D_8007F5D0[];
extern u8 *D_8007F590[3][4];
extern s16 D_8007F5C0[], D_800AF1B0;
extern char D_80000FB0[], D_80000FCC[];
extern s32 D_800EF348;
void func_8003DFE8(Obj *p, s32 arg1) {
    s32 i, j;

    func_8003CF50(p, arg1);
    p->vt = D_8007F5E8;
    D_800AF1B0 = 1;
    p->x2C = func_80066880(D_800F2EB8, 0, -0x2C, 1);
    while (func_800664F8(p->x2C, D_800F2EB8) != 0) {
        func_80052CE4(D_800EF348);
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            p->x30[i][j] = func_80066300(D_8007F590[i][j], 0, D_8007F5C0[j], 2);
            while (func_800664F8(p->x30[i][j], D_8007F590[i][j]) != 0) {
                func_80052CE4(D_800EF348);
            }
            p->x30[i][j]->x8 = 0;
        }
    }
    p->x6C = func_80066100(D_8007F5D0);
    p->x6C->x4 = 0x40000000;
    p->x70 = func_800323E0(-0x60, 0x48, 0, D_80000FB0);
    p->x74 = func_800323E0(-0x50, 0x58, 0, D_80000FCC);
    p->x28 = 1;
}
