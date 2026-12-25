#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 alCSeqNew();
s32 alSeqpPlay();
s32 alSeqpSetSeq();
s32 osPiStartDma();
s32 osInvalDCache();
s32 osRecvMesg();
s32 osWritebackDCacheAll();
typedef struct { s32 a, b; } E; extern E D_800AF210[];
extern s8 sMusicVolumeDirty;
extern s32 sSeqPlayer;
extern s32 D_800B01D0;
extern u8 D_800B01E6;
extern char D_800B5F20[];
extern char D_800B6030[];
extern s32 D_800E8674;
extern s32 D_800E86A4;
extern u8 sMusicRequestVolume;
extern char D_B0743810[];

/* Loads the music sequence at seqIndex from cart ROM by DMA, sets it on the sequence player and starts playback. */ void loadMusicSequence(s32 seqIndex) {
    s32 romSize;
    s32 romOffset;

    romOffset = D_800AF210[seqIndex].a;
    romSize = (D_800AF210[seqIndex].b + 7) & ~7;
    osWritebackDCacheAll();
    osInvalDCache(0x80000000, 0x400000);
    osPiStartDma(D_800B6030, 0, 0, romOffset + D_B0743810, D_800E8674, romSize, D_800B5F20);
    osRecvMesg(D_800B5F20, 0, 1);
    alCSeqNew(D_800B01D0, D_800E86A4);
    alSeqpSetSeq(sSeqPlayer, D_800B01D0);
    alSeqpPlay(sSeqPlayer);
    sMusicVolumeDirty = 1;
    D_800B01E6 = sMusicRequestVolume;
}

