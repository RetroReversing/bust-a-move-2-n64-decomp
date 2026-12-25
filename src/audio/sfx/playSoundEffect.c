#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 data[0x40]; } ALSndPlayer;
typedef struct ALSound ALSound;
typedef struct {
    u8 pad0[0xC];
    s16 bendRange;
    s16 soundCount;
    ALSound *soundArray[1];
} ALInstrument;
typedef struct {
    s16 instCount;
    u8 flags;
    u8 pad;
    s32 sampleRate;
    ALInstrument *percussion;
    ALInstrument *instArray[1];
} ALBank;

extern ALSndPlayer sfxPlayer;
extern u8 sfxVoiceBusy[8];
extern s16 sfxVoiceIds[8];
extern s16 D_800E8670;
extern ALBank *sfxBank;
extern s16 menuScaleValue[];

s16 alSndpAllocate(ALSndPlayer *sndp, ALSound *sound);
void alSndpSetSound(ALSndPlayer *sndp, s16 id);
void alSndpSetVol(ALSndPlayer *sndp, s16 vol);
void alSndpPlay(ALSndPlayer *sndp);

/* Plays sound effect soundIdx from sfxBank on the first free of 8 voices, at the volume in menuScaleValue[1]. */ void playSoundEffect(s32 soundIdx) {
    s32 voice;
    ALInstrument *instrument;

    if (soundIdx < D_800E8670 && soundIdx >= 0) {
        for (voice = 0; voice < 8; voice++) {
            if (sfxVoiceBusy[voice] == 0) {
                instrument = sfxBank->instArray[0];
                sfxVoiceIds[voice] = alSndpAllocate(&sfxPlayer, instrument->soundArray[soundIdx]);
                if (sfxVoiceIds[voice] >= 0) {
                    alSndpSetSound(&sfxPlayer, sfxVoiceIds[voice]);
                    alSndpSetVol(&sfxPlayer, menuScaleValue[1]);
                    alSndpPlay(&sfxPlayer);
                    sfxVoiceBusy[voice] = 1;
                    return;
                }
            }
        }
    }
}

