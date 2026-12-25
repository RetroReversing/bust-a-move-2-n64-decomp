#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 stepScreen(void *); s32 cdControl(s32, u8 *, u8 *); void playAudioCue(s32, s32, s32);
typedef struct { u8 p[0x84]; s32 f84; u8 q[0x7CE]; u16 y856, x858; } G;
typedef struct { s32 f0, f4; u8 p[0x10]; G *g; u8 q[0xC]; s16 f28; u8 r[0x46]; s32 f70, f74; u16 x78, y7A; s16 f7C; } O;
/* Runs a cursor screen: starts at the saved cursor position, plays its cue, waits for the CD to be ready, steps the screen until it finishes, then saves the cursor position back to the game state. */ s32 runCursorScreen(O *screen) {
    u8 cdStatus[8];
    screen->f4 = 0; screen->f28 = 1;
    screen->x78 = screen->g->x858 - 1; screen->y7A = screen->g->y856 - 1;
    screen->f70 = screen->f74 = 0xFFFF; screen->f7C = 0;
    playAudioCue(screen->g->f84, 3, 1);
    do { cdControl(1, 0, cdStatus); } while (!(cdStatus[0] & 0x80));
    while (screen->f28) stepScreen(screen);
    screen->g->x858 = screen->x78 + 1; screen->g->y856 = screen->y7A + 1;
    return 0;
}

