#include "common_local_source_201863463477.h"

typedef struct { char unk0[0x16]; } Rec;
typedef struct { s32 unk0, unk4; char pad8[0x20]; s16 unk28; } Info;
typedef struct { char pad0[0x18]; Info *unk18; char pad1C[0xC]; s16 x, y; } Spr;
typedef struct { char tag[3]; u8 len; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } Poly;
typedef struct { void *unk0; char pad4[0x28]; Info *unk2C[2]; Info *unk34[2]; s32 unk3C; Poly unk40; void *unk58, *unk5C, *unk60, *unk64; Spr *unk68; void *unk6C; } Obj;
void func_8003CF50(Obj *);
void func_800619E4(void);
Info *func_80066100(Rec *);
void *func_80032910(s16, s16, s16, void *, s32);
void *func_80032700(s16, s16, s16, void *, s32);
void *func_80032FD0(s16, s16, s16, void *, s32);
void *func_80067490(void *);
s32 func_80067580(void *, void *);
Spr *func_800356C0(void *);
void func_8000430C(Spr *, s32, s32);
extern s32 D_8007F124[];
extern Rec D_800ADED0[];
extern Rec D_8007FF40[];
extern u8 D_80000E10[], D_80000E1C[], D_80000E2C[];
extern s32 D_800F3260[];
void func_8003B158(Obj *arg0, s32 arg1, s32 arg2) {
    s32 i;

    func_8003CF50(arg0);
    arg0->unk0 = D_8007F124;
    func_800619E4();
    for (i = 0; i < 2; i++) {
        arg0->unk2C[i] = func_80066100(&D_800ADED0[i]);
        arg0->unk2C[i]->unk4 = 0;
        arg0->unk34[i] = func_80066100(&D_8007FF40[i]);
        arg0->unk34[i]->unk4 = 0x1000000;
    }
    arg0->unk58 = func_80032910(-0x40, 0, 0, D_80000E10, 0);
    arg0->unk5C = func_80032910(-0x40, 0x20, 0, D_80000E1C, 0);
    arg0->unk60 = func_80032700(0, 0, 0, 0, 4);
    arg0->unk64 = func_80067490(D_800F3260);
    while (func_80067580(arg0->unk64, D_800F3260) != 0) {
    }
    arg0->unk68 = func_800356C0(arg0->unk64);
    arg0->unk68->x = -0x48;
    arg0->unk68->y = 0x40;
    arg0->unk68->unk18->unk28 = 0;
    func_8000430C(arg0->unk68, 0x16, 0);
    arg0->unk6C = func_80032FD0(-0x60, -0x40, 0, D_80000E2C, 1);
    arg0->unk3C = arg2;
    arg0->unk40.len = 5;
    arg0->unk40.code = 0x28;
    arg0->unk40.x0 = -0xA0;
    arg0->unk40.y0 = -0x78;
    arg0->unk40.x1 = 0xA0;
    arg0->unk40.y1 = -0x78;
    arg0->unk40.x2 = -0xA0;
    arg0->unk40.y2 = 0x78;
    arg0->unk40.x3 = 0xA0;
    arg0->unk40.y3 = 0x78;
    arg0->unk40.r0 = 1;
    arg0->unk40.g0 = 1;
    arg0->unk40.b0 = 1;
    arg0->unk40.code |= 2;
}
