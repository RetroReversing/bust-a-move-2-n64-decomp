#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void alSeqpSetVol(s32, s16);
void alSeqpStop(s32);
void startPendingMusic(void);
void loadMusicSequence(s32);
s32 seqPlayerGetStatus(void *);
extern s16 sMusicVolume;
extern u8 sMusicVolumeDirty;
extern s32 sSeqPlayer;
extern u8 sMusicState;
extern u8 sMusicTrackId;
extern u8 sMusicRequest;
extern s8 sMusicPlayRequest;
extern u8 D_800B01E6;

/* Per-frame music state machine: applies a pending volume change, starts and stops sequences, and waits for playback to finish. */ void updateMusicPlayer(void) {
    s32 request;

    if (sMusicVolumeDirty != 0) {
        alSeqpSetVol(sSeqPlayer, sMusicVolume);
        sMusicVolumeDirty = 0;
    }
    switch (sMusicState) {
    case 3:
        alSeqpSetVol(sSeqPlayer, 0);
        alSeqpStop(sSeqPlayer);
        sMusicState = 1;
        return;
    case 0:
        request = sMusicRequest;
        if (request == 1) {
            loadMusicSequence((s32) sMusicTrackId);
            sMusicState = 2;
        } else if (request == 2) {
            startPendingMusic();
            sMusicState = request;
        }
        sMusicRequest = 0;
        return;
    case 1:
        if (seqPlayerGetStatus((void *) sSeqPlayer) == 0) {
            sMusicState = 0;
            return;
        }
        break;
    case 2:
        if ((seqPlayerGetStatus((void *) sSeqPlayer) == 0) && (D_800B01E6 == 1)) {
            loadMusicSequence((s32) sMusicTrackId);
            return;
        }
        break;
    case 4:
        sMusicPlayRequest = 1;
        sMusicState = 3;
        break;
    }
}
