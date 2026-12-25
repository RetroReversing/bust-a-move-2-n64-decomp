#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14; } Src;
extern Src lzhufSource;
extern Src *lzhufSourcePtr;
extern void *sStreamBufs[];
extern s32 sStreamPendingDma;
extern u8 sStreamPiHandle[];
extern u8 sStreamDmaQueue[];
extern s16 D_800B4226;
extern u8 D_800B4228;
extern u8 sTextBuf[];
extern s16 sTextPos, sMatchLen, sMatchIdx;
void func_800693A0(void *, s32);
void func_8007ADC0(void *, s32, s32, s32, void *, s32, void *);
void lzhufInitTree(void);
/**
 * Name LZHUF stream init parameters and locals
 */
void initLzhufStream(s32 srcAddr) {
    s32 i;
    u8 *textPtr;
    Src *src;

    lzhufSourcePtr = src = &lzhufSource;
    src->unk0 = srcAddr;
    src->unk4 = -1;
    src->unk8 = 0;
    src->unkC = 0;
    src->unk10 = 0;
    sStreamPendingDma = 0;
    src->unk14 = 0x800;
    func_800693A0(sStreamBufs[1], 0x800);
    func_8007ADC0(sStreamPiHandle, 0, 0, src->unk0, sStreamBufs[1 - src->unk8], 0x800, sStreamDmaQueue);
    sStreamPendingDma++;
    src->unk0 += src->unk14;
    src->unk4 -= src->unk14;
    lzhufInitTree();
    D_800B4226 = 0;
    D_800B4228 = 0;
    for (i = 0xFC3, textPtr = &sTextBuf[i]; i >= 0; i--, textPtr--) {
        *textPtr = 0;
    }
    sTextPos = 0xFC4;
    sMatchLen = 0;
    sMatchIdx = 0;
}

