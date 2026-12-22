#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0xC]; u8 r, g, b; u8 p1B[0xD]; s16 x28; } S;
typedef struct { u8 p0[0x18]; S *x18; } A;
typedef struct { s16 x, y; s32 a, b; } T;
typedef struct { s32 x0, x4; u8 p8[0x20]; s16 x28; S *x2C[84]; u8 p17C[0x1C]; S *x198[16]; A *x1D8; S *x1DC, *x1E0, *x1E4, *x1E8, *x1EC, *x1F0, *x1F4; s16 x1F8, x1FA, x1FC; } Obj;
extern T D_80080440[];
void stepScreen(Obj *);
#define RGB(s) (s)->r = 0; (s)->g = 0; (s)->b = 0

/* Runs one frame of the CD sequence screen: on the first frame it resets the sprite positions and clears the colours, then steps the screen and returns 1 when it has finished. */
s32 updateCdSequenceScreen(Obj *screen) {
    s32 done = 0;
    s32 i;

    if (screen->x28 == 1) {
        screen->x4 = 0;
        screen->x28 = 2;
        for (i = 0; i < 84U; i++) {
            screen->x2C[i]->x28 = D_80080440[i].x;
            screen->x2C[i]->xA = D_80080440[i].y;
        }
        for (i = 0; i < screen->x1FC; i++) {
            RGB(screen->x198[i]);
        }
        RGB(screen->x1D8->x18);
        RGB(screen->x1DC);
        RGB(screen->x1E0);
        RGB(screen->x1E4);
        RGB(screen->x1E8);
        RGB(screen->x1EC);
        RGB(screen->x1F0);
        RGB(screen->x1F4);
        screen->x1FA = 0;
        screen->x1F8 = 0;
    }
    stepScreen(screen);
    if (screen->x28 == 0) {
        done = 1;
    }
    return done;
}
