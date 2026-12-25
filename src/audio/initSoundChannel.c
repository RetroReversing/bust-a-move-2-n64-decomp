#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vt; u8 p[0xC]; s16 f10; } O;
void resetCdStreamObject(void *, s32); void emptySoundHook(void); void emptySoundStep(void); void emptySoundInitStep(s32); void emptySoundSetupStep(void); void emptySoundInitStep2(s32); void emptySoundChannelStep(void); void emptySoundInitStep3(s32);
s32 emptySoundDmaHook(u32, s32, s32, void *); void emptySoundDmaHook2(s32);
extern s16 soundInitCount; extern u8 D_800B0390[]; extern s32 D_800E86B0[4], D_800E86C0[4];
/* Attaches a sound channel object to a channel number; on first use it allocates the sound queues and bank slots, and it counts how many channels are open. */ void initSoundChannel(O *chan, s16 channel) {
    resetCdStreamObject(chan, 0);
    chan->vt = D_800B0390; chan->f10 = channel;
    if (soundInitCount == 0) {
        emptySoundHook();
        D_800E86B0[0] = emptySoundDmaHook(0xF4000001, 4, 0x2000, 0);
        D_800E86B0[1] = emptySoundDmaHook(0xF4000001, 0x8000, 0x2000, 0);
        D_800E86B0[2] = emptySoundDmaHook(0xF4000001, 0x100, 0x2000, 0);
        D_800E86B0[3] = emptySoundDmaHook(0xF4000001, 0x2000, 0x2000, 0);
        D_800E86C0[0] = emptySoundDmaHook(0xF0000011, 4, 0x2000, 0);
        D_800E86C0[1] = emptySoundDmaHook(0xF0000011, 0x8000, 0x2000, 0);
        D_800E86C0[2] = emptySoundDmaHook(0xF0000011, 0x100, 0x2000, 0);
        D_800E86C0[3] = emptySoundDmaHook(0xF0000011, 0x2000, 0x2000, 0);
        emptySoundStep(); emptySoundInitStep(0); emptySoundSetupStep(); emptySoundInitStep2(0); emptySoundChannelStep(); emptySoundInitStep3(0);
        emptySoundDmaHook2(D_800E86B0[0]); emptySoundDmaHook2(D_800E86B0[1]); emptySoundDmaHook2(D_800E86B0[2]); emptySoundDmaHook2(D_800E86B0[3]);
        emptySoundDmaHook2(D_800E86C0[0]); emptySoundDmaHook2(D_800E86C0[1]); emptySoundDmaHook2(D_800E86C0[2]); emptySoundDmaHook2(D_800E86C0[3]);
    }
    soundInitCount++;
}

