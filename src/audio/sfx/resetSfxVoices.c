#include "common_local_source_201863464145.h"

typedef struct SfxVoiceParams { u8 pad[0xE]; u16 mode; } SfxVoiceParams;
typedef struct SfxRequest { u8 pad[0xC]; SfxVoiceParams *params; } SfxRequest;
extern u8 sfxVoiceBusy[];
extern u16 D_800E8670;

/* Copies the request's voice mode into D_800E8670 and marks all eight sfx voices as free. */
void resetSfxVoices(SfxRequest *req) {
    s32 i;

    D_800E8670 = req->params->mode;
    for (i = 0; i < 8; i++) {
        sfxVoiceBusy[i] = 0;
    }
}
