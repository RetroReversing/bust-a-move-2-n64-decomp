#include "common_local_source_201863463621.h"

typedef struct Actor { s32 unk0; s32 unk4; char pad8[0x20]; s16 x; s16 y; char pad2C[4]; struct Actor *unk30; struct Actor *unk34; } Node;
typedef struct { char pad0[0x28]; s16 x, y; char pad2C[8]; s16 unk34; } Spr;
typedef struct { s32 unk0; s32 unk4; char pad8[0x20]; s16 unk28; s16 unk2A; char pad2C[4]; Spr *unk30, *unk34; char pad38[0xC]; s16 unk44; } Obj;
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
void func_80003C84(Spr *, s32);
void func_8000430C(Spr *, s32, void *);
extern s32 D_8007FE20[];
void func_80044E78(Obj *arg0, s32 arg1) {
    Spr *left = arg0->unk30;
    Spr *right = arg0->unk34;
    s32 t;

    t = ++arg0->unk4;
    switch (arg0->unk28) {
    case 1:
        if (t < 0x3A) {
            MOVE(left, arg0->unk44 * 3, 0);
        }
        if (t >= 0x46) {
            func_8000430C(right, 1, D_8007FE20);
            arg0->unk28 = 2;
        }
        break;
    case 2:
        if (t < 0x8F) {
            MOVE(right, -(arg0->unk44 * 3), 0);
        }
        if (left->unk34 == 0) {
            arg0->unk28 = 0;
        }
        break;
    }
    func_80003C84(left, arg1);
    func_80003C84(right, arg1);
}
