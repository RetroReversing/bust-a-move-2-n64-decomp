#include "common_local_source_201863464153.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void alSeqpPlay(s32); /* matched callee */
extern s8 sMusicVolumeDirty;
extern s32 sSeqPlayer;
extern u8 sMusicPlayRequest;

/* If a music play request is pending, starts the sequence, flags the volume for reapply, and clears the request. */ void startPendingMusic(void) {
    if (sMusicPlayRequest != 0) {
        alSeqpPlay(sSeqPlayer);
        sMusicVolumeDirty = 1;
        sMusicPlayRequest = 0;
    }
}
