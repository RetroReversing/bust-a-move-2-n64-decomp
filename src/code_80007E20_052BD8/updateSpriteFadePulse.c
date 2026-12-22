#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x18]; u8 r, g, b; } Spr;
typedef struct { s32 unk0; union { u32 w; struct { u16 hi, lo; } h; } unk4; char pad8[0x20]; s16 unk28; s16 unk2A; Spr *unk2C; } Obj;
/* Animates a sprite's brightness: first ramps the colour up to full, then fades it back down to black, and resets its timer at each phase change. */ void updateSpriteFadePulse(Obj *obj) {
    s16 shade;
    s16 fadeStep;

    obj->unk4.w++;
    switch (obj->unk28)
    {
    case 1:
        shade = 0x80;
        if (obj->unk4.w * 2 <= 0x80)
        {
            shade = obj->unk4.h.lo * 2;
        }
        obj->unk2C->r = shade;
        obj->unk2C->g = shade;
        obj->unk2C->b = shade;
        if (obj->unk4.w >= 0xF4)
        {
            obj->unk4.w = 0;
            obj->unk28 = 2;
        }
        break;
    case 2:
        fadeStep = obj->unk4.h.lo * 2;
        shade = 0x80 - fadeStep < 0 ? 0 : 0x80 - fadeStep;
        obj->unk2C->r = shade;
        obj->unk2C->g = shade;
        obj->unk2C->b = shade;
        if (obj->unk4.w >= 0xC0)
        {
            obj->unk4.w = 0;
            obj->unk28 = 0;
        }
        break;
    }
}

