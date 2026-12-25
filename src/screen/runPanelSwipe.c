#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 x0, x4; u8 p8[0x7C]; s32 x84; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; u8 p1C[0xC]; s16 x, y; } Act;
typedef struct { s32 x0, x4; u8 p8[0x10]; Spr *x18; u8 p1C[0xC]; s16 x28; u8 p2A[6]; Act *x30, *x34; s32 x38, x3C, x40; s16 x44; } Obj;
void setSpriteAnimFrame(Act *, s32, void *);
void playAudioCue(s32, s32, s32);
void cdControl(s32, void *, u8 *);
void stepScreen(Obj *);

/* Slides the two panels across the screen in the given direction, plays the swipe cue, waits for the CD status, then steps the screen until the swipe finishes. */
s32 runPanelSwipe(Obj *screen, s32 dir) {
    Act *left = screen->x30, *right = screen->x34;
    u8 status;

    screen->x4 = 0;
    screen->x28 = 1;
    if (dir == 1) {
        left->x = -0x152;
        left->y = -0x28;
        left->x18->x4 = 0x40;
        right->x = 0x58;
        right->y = -0x28;
        right->x18->x4 = 0x40;
        screen->x44 = 1;
    } else {
        left->x = 0x52;
        left->y = -0x28;
        left->x18->x4 = 0x800040;
        right->x = -0x158;
        right->y = -0x28;
        right->x18->x4 = 0x800040;
        screen->x44 = -1;
    }
    setSpriteAnimFrame(left, dir, 0);
    playAudioCue(screen->x18->x84, 4, 1);
    do {
        cdControl(1, 0, &status);
    } while (!(status & 0x80));
    while (screen->x28 != 0) {
        stepScreen(screen);
    }
    return 0;
}
