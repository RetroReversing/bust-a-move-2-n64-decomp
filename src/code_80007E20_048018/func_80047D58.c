#include "common_local_source_201863463669.h"

typedef struct { s32 unk0, unk4; char pad8[0x10]; u8 r, g, b; char pad1B[0xD]; s16 unk28; } Info;
typedef struct { char pad0[0x18]; Info *unk18; char pad1C[0xC]; s16 x, y; } Spr;
typedef struct { s32 unk0, unk4; char pad8[0x20]; s16 unk28; char pad2A[6]; Spr *unk30, *unk34; char pad38[0x74]; Spr *unkAC; s32 unkB0; Spr *unkB4; char padB8[8]; s16 unkC0, unkC2, unkC4, unkC6, unkC8; } Obj;
void func_800619E4(Obj *);
void func_8000430C(Spr *, s32, s32);
void func_8003CFF0(Obj *);
extern s16 D_800B1720;
s32 func_80047D58(Obj *arg0, s32 arg1) {
    Spr *left = arg0->unk30;
    Spr *right;

    func_800619E4(arg0);
    right = arg0->unk34;
    arg0->unk28 = 1;
    arg0->unkC4 = 2;
    D_800B1720 = 0;
    arg0->unk4 = 0;
    arg0->unkC0 = arg0->unkC2 = 0;
    arg0->unkC6 = 0x80;
    if (arg1 == 1) {
        left->x = -0x14A;
        left->y = -0x28;
        left->unk18->unk4 = 0x40;
        right->x = -0x4C;
        right->y = 0x25;
        right->unk18->unk4 = 0x40;
        right->unk18->unk28 = 1;
        arg0->unkAC->x = -0x4C;
        arg0->unkAC->y = 0x25;
        arg0->unkAC->unk18->unk4 = 0x40;
        arg0->unkB4->x = -0x4C;
        arg0->unkB4->y = 0x25;
        arg0->unkB4->unk18->unk4 = 0x40;
        arg0->unkB4->unk18->r = 0x60;
        arg0->unkB4->unk18->g = 0x60;
        arg0->unkB4->unk18->b = 0x60;
        arg0->unkB4->unk18->unk28 = 1;
        func_8000430C(arg0->unkB4, 4, 0);
        arg0->unkC8 = 1;
        func_8000430C(left, 0, 0);
    } else {
        left->x = 0x4A;
        left->y = -0x28;
        left->unk18->unk4 = 0x800040;
        right->x = -0xB4;
        right->y = 0x25;
        right->unk18->unk4 = 0x800040;
        right->unk18->unk28 = 1;
        arg0->unkAC->x = -0xB4;
        arg0->unkAC->y = 0x25;
        arg0->unkAC->unk18->unk4 = 0x800040;
        arg0->unkB4->x = -0xB4;
        arg0->unkB4->y = 0x25;
        arg0->unkB4->unk18->unk4 = 0x800040;
        arg0->unkB4->unk18->r = 0x60;
        arg0->unkB4->unk18->g = 0x60;
        arg0->unkB4->unk18->b = 0x60;
        arg0->unkB4->unk18->unk28 = 1;
        func_8000430C(arg0->unkB4, 4, 0);
        arg0->unkC8 = -1;
        func_8000430C(left, 5, 0);
    }
    while (arg0->unk28 != 0) {
        func_8003CFF0(arg0);
    }
    return 0;
}
