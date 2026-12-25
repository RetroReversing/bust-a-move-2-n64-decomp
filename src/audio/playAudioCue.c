#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 emptyCdHandlerStep(s32 *);
s32 cdControl(s32, void *, void *);
extern s32 cdEventHandler;

typedef struct {
    char pad0[0xC];
    s32 cueTable;
    char pad10[0x4];
    s16 state;
    u16 volume;
    s16 lastCue;
} CdCueState;

/* Plays CD audio track cue, looked up from the cue table in the state block, at the given volume. Stops the current track first when it is still playing. */
void playAudioCue(CdCueState *cue, s32 cueIndex, u16 volume) {
    s8 mode;
    u16 volumeArg;
    s16 state;

    volumeArg = volume;
    mode = 7;
    cdControl(0xE, &mode, NULL);
    emptyCdHandlerStep(&cdEventHandler);
    state = cue->state;
    switch (state) {
        case 0:
        case 1:
            cdControl(8, NULL, NULL);
            cdControl(3, (void *)(cue->cueTable + (cueIndex * 4)), &volumeArg);
            cue->lastCue = cueIndex;
            break;
        case 2:
            cdControl(3, NULL, NULL);
            break;
    }
    cue->state = 1;
    cue->volume = volumeArg;
}
