#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef u64 Acmd;

extern u8 sfxMuteRequest;
extern s16 sfxQueueCount;
extern s32 sfxQueueIndex;
extern u8 sfxQueue[];
extern s32 D_800B01DC;
extern s32 D_800B01B0;
extern void *D_800B6048[];
extern void *D_800E8680;
extern Acmd *D_800E85E0[];
extern Acmd *D_800E867C;
extern s32 D_800B01BC;
extern s32 D_800E8690;
extern s16 *D_800E85F0[];
extern u32 D_800E86A0;
extern s16 D_800B01C0[];
extern u16 D_800E869A;
extern u16 D_800B01DA;
extern s32 D_800E869C;
extern s32 D_800F13E4;
extern s32 D_800E8688;
extern s32 D_800B019C;
extern f32 D_800B01A0;
extern s16 D_800B01CA;

void updateMusicPlayer(void);
void playSoundEffect(s32 idx);
u32 osVirtualToPhysical(void *addr);
s32 osGetCount(void);
Acmd *alAudioFrame(Acmd *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen);
void updateSfxVoices(void);
void clearSoundBuffers(void);

/* Per-frame audio update: flushes queued sounds, builds the next audio command buffer, and tracks how long the audio frame took. */ void updateAudioFrame(void) {
    updateMusicPlayer();
    if (sfxMuteRequest == 0) {
        for (sfxQueueIndex = 0; sfxQueueIndex < sfxQueueCount; sfxQueueIndex++) {
            playSoundEffect(sfxQueue[sfxQueueIndex]);
        }
    }
    sfxQueueCount = 0;
    D_800B01DC++;
    D_800E8680 = D_800B6048[D_800B01B0];
    D_800E867C = D_800E85E0[D_800B01B0];
    D_800E8690 = D_800B01BC % 3;
    D_800E86A0 = osVirtualToPhysical(D_800E85F0[D_800E8690]);
    D_800B01C0[D_800E8690] = (D_800E869A - D_800B01DA + 0x38) & ~0xF;
    if (D_800B01C0[D_800E8690] < D_800E869C) {
        D_800B01C0[D_800E8690] = D_800E869C;
    }
    D_800F13E4 = osGetCount();
    if (D_800B01C0[D_800E8690] > 0x300) {
        D_800B01C0[D_800E8690] = 0x300;
    }
    D_800E867C = alAudioFrame(D_800E867C, &D_800E8688, (s16 *)D_800E86A0, D_800B01C0[D_800E8690]);
    D_800F13E4 = osGetCount() - D_800F13E4;
    if (D_800F13E4 > D_800B019C) {
        D_800B019C = D_800F13E4;
    }
    D_800B01A0 += (f32)D_800F13E4;
    updateSfxVoices();
    if (D_800B01CA != 0) {
        clearSoundBuffers();
        D_800B01CA--;
    }
}

