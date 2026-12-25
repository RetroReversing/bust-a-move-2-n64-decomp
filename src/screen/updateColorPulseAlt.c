#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x18]; u8 r, g, b; } Handle;
typedef struct { s32 *unk0; union { u32 w; struct { u16 h, l; } s; } u4; char pad8[0x20]; s16 unk28; s16 unk2A; Handle *unk2C; Handle *unk30; } Actor;

/* Steps a two-phase brightness pulse: ramps the two handles' RGB up, then down, and loops back to idle. */ void updateColorPulseAlt(Actor *actor) {
    s16 brightness;
    s16 fadeOffset;

    actor->u4.w++;
    switch (actor->unk28) {
    case 2:
        brightness = (actor->u4.w * 2 > 0x80) ? 0x80 : actor->u4.s.l * 2;
        actor->unk2C->r = brightness;
        actor->unk2C->g = brightness;
        actor->unk2C->b = brightness;
        actor->unk30->r = brightness;
        actor->unk30->g = brightness;
        actor->unk30->b = brightness;
        if (actor->u4.w >= 0x400) {
            actor->u4.w = 0;
            actor->unk28 = 3;
        }
        break;
    case 3:
        fadeOffset = actor->u4.s.l * 2;
        brightness = (0x80 - fadeOffset < 0) ? 0 : 0x80 - fadeOffset;
        actor->unk2C->r = brightness;
        actor->unk2C->g = brightness;
        actor->unk2C->b = brightness;
        actor->unk30->r = brightness;
        actor->unk30->g = brightness;
        actor->unk30->b = brightness;
        if (actor->u4.w >= 0xC0) {
            actor->u4.w = 0;
            actor->unk28 = 0;
        }
        break;
    }
}

