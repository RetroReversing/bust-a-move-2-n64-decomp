#include "common_local_source_201863463484.h"

typedef struct { char unk0[0x16]; } Rec;
typedef struct { s32 unk0, unk4; char pad8[0x20]; s16 unk28; } Info;
typedef struct { char pad0[0x18]; Info *unk18; char pad1C[0xC]; s16 x, y; } Spr;
typedef struct { char tag[3]; u8 len; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } Poly;
typedef struct { void *unk0; char pad4[0x28]; s32 x2C; Info *x30[2]; Info *x38[2]; s32 x40; Poly x44; void *x5C, *x60, *x64, *x68, *x6C, *x70, *x74, *x78; Spr *x7C; } Obj;
void func_8003CF50(Obj *, s32);
void func_800619E4(void);
void func_80065AF0(void);
Info *func_80066100(Rec *);
void *func_80032910(s16, s16, s16, void *, s32);
void *func_80032700(s16, s16, s16, void *, s32);
void *func_80032B90(s16, s16, s16, void *, s32);
void *func_80067490(void *);
s32 func_80067580(void *, void *);
Spr *func_800356C0(void *);
void func_8000430C(Spr *, s32, s32);
extern s32 D_8007F15C[];
extern Rec D_800ADED0[];
extern Rec D_8007FF40[];
extern u8 D_80000E4C[], D_80000E5C[], D_80000E68[], D_80000E48[], D_80000E70[];
extern s32 D_800F3260[];
void func_8003B988(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;

    func_8003CF50(arg0, arg1);
    arg0->unk0 = D_8007F15C;
    func_800619E4();
    func_80065AF0();
    for (i = 0; i < 2; i++) {
        arg0->x30[i] = func_80066100(&D_800ADED0[i]);
        arg0->x30[i]->unk4 = 0;
        arg0->x38[i] = func_80066100(&D_8007FF40[i]);
        arg0->x38[i]->unk4 = 0x1000000;
        arg0->x38[i]->unk28 = 6;
    }
    arg0->x5C = func_80032910(-0x78, -0x30, 0, D_80000E4C, 0);
    arg0->x60 = func_80032910(0x28, -8, 0, D_80000E5C, 2);
    arg0->x64 = func_80032910(-0x66, -0x18, 0, D_80000E68, 0);
    arg0->x68 = func_80032700(-0x32, -0x18, 0, 0, 0);
    arg0->x6C = func_80032910(0, 0, 0, D_80000E48, 2);
    arg0->x70 = func_80032B90(0, 0, 0, 0, 4);
    arg0->x74 = func_80032910(0, 0x10, 0, D_80000E70, 4);
    arg0->x78 = func_80067490(D_800F3260);
    while (func_80067580(arg0->x78, D_800F3260) != 0) {
    }
    arg0->x7C = func_800356C0(arg0->x78);
    arg0->x7C->x = -0x88;
    arg0->x7C->y = 0x40;
    arg0->x7C->unk18->unk28 = 0;
    func_8000430C(arg0->x7C, 0x16, 0);
    arg0->x2C = arg3;
    arg0->x40 = arg2;
    arg0->x44.len = 5;
    arg0->x44.code = 0x28;
    arg0->x44.x0 = -0xA0;
    arg0->x44.y0 = -0x78;
    arg0->x44.x1 = 0xA0;
    arg0->x44.y1 = -0x78;
    arg0->x44.x2 = -0xA0;
    arg0->x44.y2 = 0x78;
    arg0->x44.x3 = 0xA0;
    arg0->x44.y3 = 0x78;
    arg0->x44.r0 = 1;
    arg0->x44.g0 = 1;
    arg0->x44.b0 = 1;
    arg0->x44.code |= 2;
}
