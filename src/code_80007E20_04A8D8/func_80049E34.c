#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x18]; u8 r, g, b; } Handle;
typedef struct { s32 *unk0; union { u32 w; struct { u16 h, l; } s; } u4; char pad8[0x20]; s16 unk28; s16 unk2A; Handle *unk2C; Handle *unk30; Handle *unk34; } Actor;

/* Steps a panel's colour fade: state 2 ramps the three handle colours up to 0x80, state 3 ramps them back down to 0, then returns to idle. */ void func_80049E34(Actor *panel) {
    s16 shade;
    s16 fadeStep;

    panel->u4.w++;
    switch (panel->unk28) {
    case 2:
        shade = (panel->u4.w * 2 > 0x80) ? 0x80 : panel->u4.s.l * 2;
        panel->unk2C->r = shade;
        panel->unk2C->g = shade;
        panel->unk2C->b = shade;
        panel->unk30->r = shade;
        panel->unk30->g = shade;
        panel->unk30->b = shade;
        panel->unk34->r = shade;
        panel->unk34->g = shade;
        panel->unk34->b = shade;
        if (panel->u4.w >= 0x400) {
            panel->u4.w = 0;
            panel->unk28 = 3;
        }
        break;
    case 3:
        fadeStep = panel->u4.s.l * 2;
        shade = (0x80 - fadeStep < 0) ? 0 : 0x80 - fadeStep;
        panel->unk2C->r = shade;
        panel->unk2C->g = shade;
        panel->unk2C->b = shade;
        panel->unk30->r = shade;
        panel->unk30->g = shade;
        panel->unk30->b = shade;
        panel->unk34->r = shade;
        panel->unk34->g = shade;
        panel->unk34->b = shade;
        if (panel->u4.w >= 0xC0) {
            panel->u4.w = 0;
            panel->unk28 = 0;
        }
        break;
    }
}

