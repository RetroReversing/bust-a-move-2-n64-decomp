#include "common_local_source_201863463444.h"

typedef struct Obj {
    char pad0[0x1C]; void *x1C; char pad20[0x14]; s16 x34; char pad36[0xE];
    struct Obj *x44; struct Obj *x48; struct Obj *x4C; char pad50[0x16]; s16 x66;
} Obj;
void func_8000430C(void *, s32, void *);
extern u8 D_8007ECF8[];
extern u8 D_8007ED00[];
extern u8 D_8007ED10[];
extern u8 D_8007ED20[];
extern void *D_8007ED38[];
extern s16 D_8007ED6C[];

void func_800381FC(Obj *o, s32 n) {
    if (n == 10) {
        func_8000430C(o, 0, D_8007ED00);
    } else {
        func_8000430C(o, D_8007ED6C[n], D_8007ED38[D_8007ED6C[n]]);
    }
    switch (n) {
    case 8:
        func_8000430C(o, 4, D_8007ED10);
    case 1:
    case 3:
        o->x44->x1C = o->x1C;
        func_8000430C(o->x44, 1, D_8007ECF8);
        break;
    case 4:
        o->x44->x1C = o->x1C;
        func_8000430C(o->x44, 7, D_8007ED20);
        break;
    case 6:
        if (o->x66 == 4) {
            func_8000430C(o, 4, 0);
        } else {
            func_8000430C(o, 3, 0);
        }
        o->x44->x34 = 0;
        o->x48->x1C = o->x1C;
        func_8000430C(o->x48, 12, 0);
        o->x4C->x1C = o->x1C;
        func_8000430C(o->x4C, 12, 0);
        break;
    case 9:
        o->x44->x34 = 0;
        break;
    }
    o->x66 = n;
}
