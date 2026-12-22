#include "common_local_source_201863463546.h"

typedef struct { char pad0[0x14]; s16 x14; s16 x16; } Spr;
typedef struct { char pad0[0x2C]; s32 x2C; } Disp;
typedef struct { char pad0[0x28]; s16 x28; s16 x2A; char pad2C[0x1C]; s32 x48; s32 x4C; s16 x50; s16 x52; s16 x54; } Grp;
typedef struct {
    s32 x0; s32 x4; char pad8[0x20]; s16 x28; char pad2A[2]; Spr *x2C; char pad30[0x48];
    Disp *x78; Grp *x7C; char pad80[0x34]; s32 xB4; s16 xB8; s16 xBA; s16 xBC; s16 xBE;
} Obj;
extern s32 D_8007BA88[];
void func_8004063C(Obj *, s32);

void func_8004042C(Obj *o) {
    s16 t;

    if (!(++o->x4 & 1)) {
        o->x2C->x14++;
        o->x2C->x16--;
    }
    if (!(o->x7C->x48 | o->x7C->x4C)) {
        if (o->x28 == 1 || o->x28 == 3 || o->xB8 == 0) {
            o->x7C->x28 = o->xB8 * 0x60 - 0xE0;
            o->x7C->x2A = -0xBC;
            o->x7C->x50 = o->xB8 * 0x60 - 0xE0;
            o->x7C->x52 = -0xBC;
        } else {
            o->x7C->x28 = -0xEE;
            o->x7C->x2A = o->xBA * 0x40 - 0xB8;
            o->x7C->x50 = -0xEE;
            o->x7C->x52 = o->xBA * 0x40 - 0xB8;
        }
    }
    switch (o->x28) {
    case 5:
    case 6:
        if (++o->xBE >= 0x78) {
            o->x28 = 0;
        }
        if (o->xBE & 1) {
            o->x7C->x54 = 0;
        } else {
            o->x7C->x54 = 1;
        }
        break;
    case 1:
    case 4:
        t = --o->xBC;
        if (t < 0) {
            o->xB4 &= ~(D_8007BA88[0] | 0x1000);
            func_8004063C(o, D_8007BA88[0] | 0x11000);
        } else {
            o->x78->x2C = (s16)(t / 60);
        }
        break;
    }
}
