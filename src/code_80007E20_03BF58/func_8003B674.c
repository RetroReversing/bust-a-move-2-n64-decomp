#include "common_local_source_201863463481.h"

typedef struct { u8 pad0[0xA]; s16 y; u8 padC[0xC]; u8 r, g, b; u8 pad1B[0xD]; s16 x; s16 pad2A; s32 num; } Spr;
typedef struct { u8 pad0[0x1C]; s32 unk1C[4]; s32 cur; } Gfx;
typedef struct {
    u8 pad0[0x2C]; Spr *unk2C[2]; Spr *unk34[2]; Spr *unk3C; u8 unk40[0x18]; Spr *unk58[2]; Spr *unk60; u8 pad64[4]; Spr *unk68; Spr *unk6C; u8 pad70[8]; s16 unk78[2]; s16 unk7C;
} Obj;

void func_80003D94(Spr *, Gfx *);
void func_80032850(Spr *, s32, s32);
void func_80032A44(Spr *, s32, s32);
void func_80033148(Spr *, s32, s32);
void func_8005FFF4();
void func_8006617C(Spr *, s32, s32);
void func_800667D0(Spr *, s32, s32);

void func_8003B674(Obj *arg0, Gfx *arg1) {
    s32 gfx = arg1->unk1C[arg1->cur];
    s32 cur = arg1->cur;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (arg0->unk7C == i) {
            arg0->unk58[i]->r = 0x80;
            arg0->unk58[i]->g = 0x80;
            arg0->unk58[i]->b = 0x80;
            arg0->unk60->r = 0x80;
            arg0->unk60->g = 0x80;
            arg0->unk60->b = 0x80;
        } else {
            arg0->unk58[i]->r = 0x50;
            arg0->unk58[i]->g = 0x50;
            arg0->unk58[i]->b = 0x50;
            arg0->unk60->r = 0x50;
            arg0->unk60->g = 0x50;
            arg0->unk60->b = 0x50;
        }
        arg0->unk60->x = 0x40;
        arg0->unk60->y = i << 5;
        arg0->unk60->num = arg0->unk78[i] + 1;
        func_80032A44(arg0->unk58[i], gfx, cur);
        func_80032850(arg0->unk60, gfx, cur);
    }
    func_80003D94(arg0->unk68, arg1);
    func_80033148(arg0->unk6C, gfx, cur);
    func_8005FFF4(arg0->unk40, gfx, 0);
    for (i = 0; i < 2; i++) {
        func_8006617C(arg0->unk2C[i], gfx, cur);
        func_8006617C(arg0->unk34[i], gfx, cur);
    }
    func_800667D0(arg0->unk3C, gfx, cur);
}
