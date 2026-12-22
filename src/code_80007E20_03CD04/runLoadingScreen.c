#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 stepScreen(void *);
s32 cdControl(s32, u8 *, u8 *);
void playAudioCue(s32, s32, s32);

struct HudVT { void *reserved[8]; void (*refresh)(struct Hud *); };
typedef struct Hud { struct HudVT *vt; u8 p[0x1AA]; u16 unk1AE; u8 q[0xC]; s16 unk1BC; } Hud;
typedef struct Game { u8 p[0x84]; s32 audioHandle; u8 q[0x7CC]; s16 loadDelay; } Game;
typedef struct LoadingScreen {
    s32 unk0; s32 frame; u8 p[0x10]; Game *game; u8 q[0xC]; s16 running; Hud *hud; u8 r[0x50];
    s32 timeout; s16 result; s16 duration;
} LoadingScreen;

extern s16 D_8007BA98, frameTimerPaused;

/* Runs the CD loading screen: resets the HUD, plays the loading cue, waits for the CD drive to report
 * ready, then steps the screen until it finishes. Returns the final result value. */
s16 runLoadingScreen(LoadingScreen *screen) {
    u8 status[8];

    screen->frame = 0;
    screen->running = 1;
    screen->result = 0;
    screen->hud->unk1BC = 0;
    screen->hud->unk1AE = screen->result;
    screen->hud->vt->refresh(screen->hud);
    screen->timeout = 0xFFFF;
    screen->duration = screen->game->loadDelay;
    screen->duration = screen->duration > 0x50 ? 0x50 : screen->duration;
    D_8007BA98 = 1;
    frameTimerPaused = 1;
    playAudioCue(screen->game->audioHandle, 3, 1);
    do {
        cdControl(1, 0, status);
    } while (!(status[0] & 0x80));
    while (screen->running) {
        stepScreen(screen);
    }
    D_8007BA98 = 0;
    frameTimerPaused = 0;
    return screen->result;
}

