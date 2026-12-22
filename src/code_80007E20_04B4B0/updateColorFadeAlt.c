#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to updateColorFade (matched), with its names changed by decompdecomp */
typedef struct { char pad0[0x18]; u8 r, g, b; } Handle;
typedef struct { s32 *unk0; union { u32 w; struct { u16 h, l; } s; } u4; char pad8[0x20]; s16 unk28; s16 unk2A; Handle *unk2C; Handle *unk30; } Actor;

/* Steps a colour fade on both targets: brightens to 0x80 (holding it until 0x400 frames), then darkens to black over 0xC0 frames. */ void updateColorFadeAlt(Actor *fade) {
    s16 level;
    s16 step;

    fade->u4.w++;
    switch (fade->unk28) {
    case 2:
        level = (fade->u4.w * 2 > 0x80) ? 0x80 : fade->u4.s.l * 2;
        fade->unk2C->r = level;
        fade->unk2C->g = level;
        fade->unk2C->b = level;
        fade->unk30->r = level;
        fade->unk30->g = level;
        fade->unk30->b = level;
        if (fade->u4.w >= 0x400) {
            fade->u4.w = 0;
            fade->unk28 = 3;
        }
        break;
    case 3:
        step = fade->u4.s.l * 2;
        level = (0x80 - step < 0) ? 0 : 0x80 - step;
        fade->unk2C->r = level;
        fade->unk2C->g = level;
        fade->unk2C->b = level;
        fade->unk30->r = level;
        fade->unk30->g = level;
        fade->unk30->b = level;
        if (fade->u4.w >= 0xC0) {
            fade->u4.w = 0;
            fade->unk28 = 0;
        }
        break;
    }
}

