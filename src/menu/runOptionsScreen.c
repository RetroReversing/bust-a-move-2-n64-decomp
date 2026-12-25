#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p0[8];
    s32 x8, xC;
    u8 p10[0x74];
    s32 x84;
    u16 x88;
    u8 p8A[0x22];
    s32 xAC;
    u8 pB0[0x78A];
    u16 x83A, x83C, x83E, x840, x842, x844, x846;
} G;
typedef struct {
    s32 f0, f4;
    u8 p8[0x10];
    G *g;
    u8 p1C[0xC];
    s16 f28;
    u8 p2A[0xA6];
    s32 fD0, fD4;
    s16 fD8;
    s16 v[11];
    s16 fF0, fF2, fF4, fF6, fF8;
} O;
void linkObjects(s32, O *);
void unlinkObjects(s32, O *);
void stopAudioPlayer(s32);
s32 stepScreen(O *);
extern s32 D_80081210[];

/* Runs the options screen: copies the saved settings into the screen's value slots, steps the screen until it closes, then writes the edited values back to the settings. */
s32 runOptionsScreen(O *screen) {
    s32 i;
    s16 rowCount;

    screen->f28 = 1;
    screen->f4 = 0;
    screen->fD0 = screen->fD4 = 0xFFFF;
    screen->fD8 = 0;
    for (i = 10; i >= 0; i--) {
        screen->v[i] = 0;
    }
    screen->v[0] = screen->g->x83A;
    rowCount = (s16)screen->g->x83C / 3;
    { s16 value = (rowCount - 1) > 2 ? 2 : ((rowCount - 1) < 0 ? 0 : ((rowCount - 1) > 2 ? 2 : (rowCount - 1))); screen->v[1] = value; }
    screen->v[2] = screen->g->x88 - 1;
    screen->v[3] = screen->g->x83E;
    screen->v[4] = screen->g->x840;
    screen->v[5] = screen->g->x842;
    for (i = 0; i < 6; i++) {
        if (screen->g->xAC == D_80081210[i]) {
            screen->v[8] = i;
        }
    }
    screen->v[9] = screen->g->x844;
    screen->v[10] = screen->g->x846;
    screen->fF0 = screen->fF2 = screen->fF4 = screen->fF6 = 0;
    screen->fF8 = -1;
    linkObjects(screen->g->x8, screen);
    linkObjects(screen->g->xC, screen);
    stopAudioPlayer(screen->g->x84);
    while (screen->f28) {
        stepScreen(screen);
    }
    stopAudioPlayer(screen->g->x84);
    unlinkObjects(screen->g->x8, screen);
    unlinkObjects(screen->g->xC, screen);
    screen->g->x83A = screen->v[0];
    screen->g->x88 = screen->v[2] + 1;
    screen->g->x83E = screen->v[3];
    screen->g->x840 = screen->v[4];
    screen->g->x842 = screen->v[5];
    screen->g->xAC = D_80081210[screen->v[8]];
    screen->g->x844 = screen->v[9];
    screen->g->x846 = screen->v[10];
    return 0;
}
