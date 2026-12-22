#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x18]; u8 r, g, b; } Handle;
typedef struct { s32 *unk0; u32 unk4; char pad8[0x20]; s16 unk28; s16 unk2A; Handle *unk2C; Handle *unk30; void *unk34; } Actor;
void setSpriteAnimStep(void *, s32);

/* Steps a panel's flash: state 2 ramps the handle colours up, state 3 holds for a while, state 4 ramps them back down to 0, then returns to idle. */ void stepPanelFlash(Actor *panel) {
    u32 elapsed;
    s16 shade;

    elapsed = ++panel->unk4;
    switch (panel->unk28) {
    case 2:
        shade = elapsed * 2;
        panel->unk2C->r = shade;
        panel->unk2C->g = shade;
        panel->unk2C->b = shade;
        panel->unk30->r = shade;
        panel->unk30->g = shade;
        panel->unk30->b = shade;
        if ((panel->unk4 & 0x3F) == 0) {
            setSpriteAnimStep(panel->unk34, 2);
            panel->unk4 = 0;
            panel->unk28 = 3;
        }
        break;
    case 3:
        if (elapsed > 0x300) {
            panel->unk4 = 0;
            panel->unk28 = 4;
        }
        break;
    case 4:
        shade = 0x80 - elapsed * 2;
        panel->unk2C->r = shade;
        panel->unk2C->g = shade;
        panel->unk2C->b = shade;
        panel->unk30->r = shade;
        panel->unk30->g = shade;
        panel->unk30->b = shade;
        if ((panel->unk4 & 0x3F) == 0) {
            panel->unk28 = 0;
        }
        break;
    }
}

