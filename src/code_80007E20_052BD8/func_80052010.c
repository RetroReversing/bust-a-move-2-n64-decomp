#include "common.h"

typedef struct { char pad0[0x18]; u8 r, g, b; } Spr;
typedef struct { s32 unk0; union { u32 w; struct { u16 hi, lo; } h; } unk4; char pad8[0x20]; s16 unk28; s16 unk2A; Spr *unk2C; } Obj;
void func_80052010(Obj *arg0) {
    s16 v;
    s16 t;

    arg0->unk4.w++;
    switch (arg0->unk28)
    {
    case 1:
        v = 0x80;
        if (arg0->unk4.w * 2 <= 0x80)
        {
            v = arg0->unk4.h.lo * 2;
        }
        arg0->unk2C->r = v;
        arg0->unk2C->g = v;
        arg0->unk2C->b = v;
        if (arg0->unk4.w >= 0xF4)
        {
            arg0->unk4.w = 0;
            arg0->unk28 = 2;
        }
        break;
    case 2:
        t = arg0->unk4.h.lo * 2;
        v = 0x80 - t < 0 ? 0 : 0x80 - t;
        arg0->unk2C->r = v;
        arg0->unk2C->g = v;
        arg0->unk2C->b = v;
        if (arg0->unk4.w >= 0xC0)
        {
            arg0->unk4.w = 0;
            arg0->unk28 = 0;
        }
        break;
    }
}
