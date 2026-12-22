#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct FadeTarget {
    char pad0[0x18];
    u8 r, g, b;
} FadeTarget;

typedef struct ColorFade {
    s32 *unk0;
    union { u32 w; struct { u16 h, l; } s; } timer;
    char pad8[0x20];
    s16 state;           /* 2 = fading in, 3 = fading out, 0 = done */
    s16 unk2A;
    FadeTarget *targetA;
    FadeTarget *targetB;
} ColorFade;

/* Steps a colour fade on both targets: brightens to 0x80 (holding it until 0x400 frames), then darkens to black over 0xC0 frames. */
void updateColorFade(ColorFade *fade) {
    s16 level;
    s16 step;

    fade->timer.w++;
    switch (fade->state) {
    case 2:
        level = (fade->timer.w * 2 > 0x80) ? 0x80 : fade->timer.s.l * 2;
        fade->targetA->r = level;
        fade->targetA->g = level;
        fade->targetA->b = level;
        fade->targetB->r = level;
        fade->targetB->g = level;
        fade->targetB->b = level;
        if (fade->timer.w >= 0x400) {
            fade->timer.w = 0;
            fade->state = 3;
        }
        break;
    case 3:
        step = fade->timer.s.l * 2;
        level = (0x80 - step < 0) ? 0 : 0x80 - step;
        fade->targetA->r = level;
        fade->targetA->g = level;
        fade->targetA->b = level;
        fade->targetB->r = level;
        fade->targetB->g = level;
        fade->targetB->b = level;
        if (fade->timer.w >= 0xC0) {
            fade->timer.w = 0;
            fade->state = 0;
        }
        break;
    }
}
