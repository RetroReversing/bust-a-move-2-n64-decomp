#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct CueChild { u8 p0[0x52]; s16 x52; } CueChild;
typedef struct CueHost { u8 p0[0x84]; s32 audioPlayer; } CueHost;
typedef struct CueScreen {
    u8 p0[4];
    u32 frameCount;
    u8 p8[0x10];
    CueHost *host;
    u8 p1C[0x28 - 0x1C];
    s16 state;
    u8 p2A[0x40 - 0x2A];
    CueChild *childA;
    CueChild *childB;
} CueScreen;

s32 stepScreen(void *);
s32 cdControl(s32, s32, u8 *);
s32 playAudioCue(s32, s32, s32);
s32 stopAudioPlayer(s32);

/* Runs one audio-backed screen: starts CD cue 3, waits for the drive to report ready, steps the screen until its state clears, then stops the audio player. */
s32 runAudioCueScreen(CueScreen *screen) {
    u8 status;

    screen->frameCount = 0;
    screen->state = 1;
    screen->childA->x52 = 1;
    screen->childB->x52 = 1;
    playAudioCue(screen->host->audioPlayer, 3, 1);
    do {
        cdControl(1, 0, &status);
    } while (!(status & 0x80));
    if (screen->state != 0) {
        do {
            stepScreen(screen);
        } while (screen->state != 0);
    }
    stopAudioPlayer(screen->host->audioPlayer);
    return 0;
}
