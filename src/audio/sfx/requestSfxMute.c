#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 sfxMuteRequest;

/* Sets sfxMuteRequest so the sound effect path mutes on its next update. */ void requestSfxMute(void) {
    sfxMuteRequest = 1;
}
