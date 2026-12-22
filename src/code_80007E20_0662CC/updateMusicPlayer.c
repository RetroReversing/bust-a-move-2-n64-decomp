#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void alSeqpSetVol(s32, s16);
void alSeqpStop(s32);
void func_8006587C(void);
void loadMusicSequence(s32);
s32 func_8006B9B0(void *);
extern s16 sMusicVolume;
extern u8 D_800B01C6;
extern s32 sSeqPlayer;
extern u8 sMusicState;
extern u8 D_800B01E3;
extern u8 D_800B01E4;
extern s8 D_800B01E5;
extern u8 D_800B01E6;

/* Per-frame music state machine: applies a pending volume change, starts and stops sequences, and waits for playback to finish. */ void updateMusicPlayer(void) {
    s32 request;

    if (D_800B01C6 != 0) {
        alSeqpSetVol(sSeqPlayer, sMusicVolume);
        D_800B01C6 = 0;
    }
    switch (sMusicState) {
    case 3:
        alSeqpSetVol(sSeqPlayer, 0);
        alSeqpStop(sSeqPlayer);
        sMusicState = 1;
        return;
    case 0:
        request = D_800B01E4;
        if (request == 1) {
            loadMusicSequence((s32) D_800B01E3);
            sMusicState = 2;
        } else if (request == 2) {
            func_8006587C();
            sMusicState = request;
        }
        D_800B01E4 = 0;
        return;
    case 1:
        if (func_8006B9B0((void *) sSeqPlayer) == 0) {
            sMusicState = 0;
            return;
        }
        break;
    case 2:
        if ((func_8006B9B0((void *) sSeqPlayer) == 0) && (D_800B01E6 == 1)) {
            loadMusicSequence((s32) D_800B01E3);
            return;
        }
        break;
    case 4:
        D_800B01E5 = 1;
        sMusicState = 3;
        break;
    }
}
