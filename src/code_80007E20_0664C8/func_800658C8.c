#include "common_local_source_201863464154.h"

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
extern s8 D_800B01C6;
extern s32 D_800B01CC;
extern s32 D_800B01D0;
extern u8 D_800B01E6;
extern char D_800B5F20[];
extern char D_800B6030[];
extern s32 D_800E8674;
extern s32 D_800E86A4;
extern u8 D_800F13E8;
extern char D_B0743810[];

void func_800658C8(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = D_800AF210[arg0].a;
    temp_s0 = (D_800AF210[arg0].b + 7) & ~7;
    osWritebackDCacheAll();
    osInvalDCache(0x80000000, 0x400000);
    osPiStartDma(D_800B6030, 0, 0, temp_s1 + D_B0743810, D_800E8674, temp_s0, D_800B5F20);
    osRecvMesg(D_800B5F20, 0, 1);
    alCSeqNew(D_800B01D0, D_800E86A4);
    alSeqpSetSeq(D_800B01CC, D_800B01D0);
    alSeqpPlay(D_800B01CC);
    D_800B01C6 = 1;
    D_800B01E6 = D_800F13E8;
}
