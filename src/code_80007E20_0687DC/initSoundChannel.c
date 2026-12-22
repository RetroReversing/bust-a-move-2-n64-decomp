#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vt; u8 p[0xC]; s16 f10; } O;
void resetCdStreamObject(void *, s32); void func_8005AC70(void); void func_8005AC78(void); void func_8005AC80(s32); void func_8005AC88(void); void func_8005AC90(s32); void func_8005AC98(void); void func_8005ACA0(s32);
s32 func_8005ACC8(u32, s32, s32, void *); void func_8005ACD0(s32);
extern s16 soundInitCount; extern u8 D_800B0390[]; extern s32 D_800E86B0[4], D_800E86C0[4];
/* Attaches a sound channel object to a channel number; on first use it allocates the sound queues and bank slots, and it counts how many channels are open. */ void initSoundChannel(O *chan, s16 channel) {
    resetCdStreamObject(chan, 0);
    chan->vt = D_800B0390; chan->f10 = channel;
    if (soundInitCount == 0) {
        func_8005AC70();
        D_800E86B0[0] = func_8005ACC8(0xF4000001, 4, 0x2000, 0);
        D_800E86B0[1] = func_8005ACC8(0xF4000001, 0x8000, 0x2000, 0);
        D_800E86B0[2] = func_8005ACC8(0xF4000001, 0x100, 0x2000, 0);
        D_800E86B0[3] = func_8005ACC8(0xF4000001, 0x2000, 0x2000, 0);
        D_800E86C0[0] = func_8005ACC8(0xF0000011, 4, 0x2000, 0);
        D_800E86C0[1] = func_8005ACC8(0xF0000011, 0x8000, 0x2000, 0);
        D_800E86C0[2] = func_8005ACC8(0xF0000011, 0x100, 0x2000, 0);
        D_800E86C0[3] = func_8005ACC8(0xF0000011, 0x2000, 0x2000, 0);
        func_8005AC78(); func_8005AC80(0); func_8005AC88(); func_8005AC90(0); func_8005AC98(); func_8005ACA0(0);
        func_8005ACD0(D_800E86B0[0]); func_8005ACD0(D_800E86B0[1]); func_8005ACD0(D_800E86B0[2]); func_8005ACD0(D_800E86B0[3]);
        func_8005ACD0(D_800E86C0[0]); func_8005ACD0(D_800E86C0[1]); func_8005ACD0(D_800E86C0[2]); func_8005ACD0(D_800E86C0[3]);
    }
    soundInitCount++;
}

