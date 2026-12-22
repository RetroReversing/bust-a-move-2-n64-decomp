#include "common_local_source_201863463841.h"

typedef struct { char unk0[0x16]; } Rec;
typedef struct { s32 unk0, unk4; char pad8[0x20]; s16 unk28; } Info;
typedef struct { char tag[3]; u8 len; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } Poly;
typedef struct { void *unk0; char pad4[0x28]; Info *unk2C[2]; Info *unk34[2]; s32 unk3C; Poly unk40; void *unk58, *unk5C, *unk60; Info *unk64, *unk68; } Obj;
void func_8003CF50(Obj *);
void func_800619E4(void);
void func_80065AF0(void);
Info *func_80066100(Rec *);
void *func_80032910(s16, s16, s16, void *, s32);
void *func_80032FD0(s16, s16, s16, void *, s32);
extern s32 D_800ADEFC[];
extern Rec D_800ADED0[];
extern Rec D_8007FF40[];
extern Rec D_8007F050[];
extern u8 D_80002CB0[], D_80002CBC[], D_80002CC8[];
void func_800521D8(Obj *arg0, s32 arg1, s32 arg2) {
    s32 i;

    func_8003CF50(arg0);
    arg0->unk0 = D_800ADEFC;
    func_800619E4();
    func_80065AF0();
    for (i = 0; i < 2; i++) {
        arg0->unk2C[i] = func_80066100(&D_800ADED0[i]);
        arg0->unk2C[i]->unk4 = 0;
        arg0->unk34[i] = func_80066100(&D_8007FF40[i]);
        arg0->unk34[i]->unk4 = 0x1000000;
    }
    arg0->unk58 = func_80032910(0, -0x30, 0, D_80002CB0, 0);
    arg0->unk5C = func_80032910(0, -8, 0, D_80002CBC, 0);
    arg0->unk60 = func_80032FD0(0, 0, 0, D_80002CC8, 0);
    arg0->unk64 = func_80066100(D_8007F050);
    arg0->unk68 = func_80066100(D_8007F050);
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
