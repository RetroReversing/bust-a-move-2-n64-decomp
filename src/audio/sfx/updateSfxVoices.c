#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 data[0x40]; } ALSndPlayer;

extern ALSndPlayer sfxPlayer;
extern u8 sfxVoiceBusy[8];
extern s16 sfxVoiceIds[8];
extern u8 sfxMuteRequest;
extern u8 sfxStopRequest;

void alSndpSetSound(ALSndPlayer *sndp, s16 id);
s32 alSndpGetState(ALSndPlayer *sndp);
void alSndpDeallocate(ALSndPlayer *sndp, s16 id);
void alSndpSetVol(ALSndPlayer *sndp, s16 vol);
void alSndpStop(ALSndPlayer *sndp);

/* Frees finished sound effect voices and stops playing ones when a mute or stop is requested; clears those requests. */ void updateSfxVoices(void) {
    s32 voice;
    s32 voiceState;

    for (voice = 0; voice < 8; voice++) {
        if (sfxVoiceBusy[voice]) {
            alSndpSetSound(&sfxPlayer, sfxVoiceIds[voice]);
            voiceState = alSndpGetState(&sfxPlayer);
            if (voiceState == 0) {
                sfxVoiceBusy[voice] = 0;
                alSndpDeallocate(&sfxPlayer, sfxVoiceIds[voice]);
            } else if ((sfxMuteRequest || sfxStopRequest) && voiceState == 1) {
                alSndpSetVol(&sfxPlayer, 0);
                alSndpStop(&sfxPlayer);
            }
        }
    }
    sfxMuteRequest = 0;
    sfxStopRequest = 0;
}

