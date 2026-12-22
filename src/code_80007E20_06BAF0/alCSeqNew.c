#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_80040090 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800383D0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D320 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 *base;
    u32 activeChannels;
    f32 timeScale;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    u8 *chanStart[16];
    s32 chanState[16];
    u8 chanFlagA[16];
    u8 chanFlagB[16];
    s32 chanDelta[16];
} CSeq;
s32 __readVarLen(void *, u32);
extern f64 D_80003430;
extern f64 D_80003438;

/* Sets up a sequence player from sequence data: records the data, finds each track's start and its
   first delta time, and stores the tick-to-time scale from the division word. */
void alCSeqNew(CSeq *seq, u8 *data) {
    f64 var_ft0;
    s32 temp_v0_2;
    u32 i;
    s32 *p;
    s32 temp_a0;

    seq->base = data;
    seq->activeChannels = 0;
    seq->unk10 = 0;
    seq->unk0C = 0;
    seq->unk14 = 1;
    p = (s32 *)seq;
    for (i = 0; i < 0x10; i++) {
        seq->chanFlagB[i] = 0;
        seq->chanState[i] = 0;
        seq->chanFlagA[i] = 0;
        temp_a0 = ((s32 *)seq->base)[i];
        if (temp_a0 != 0) {
            seq->activeChannels |= 1 << i;
            seq->chanStart[i] = (u8 *)(data + temp_a0);
            seq->chanDelta[i] = __readVarLen(seq, i);
        } else {
            seq->chanStart[i] = 0;
        }
    }
    temp_v0_2 = ((s32 *)seq->base)[0x40 / 4];
    var_ft0 = (f64)temp_v0_2;
    if (temp_v0_2 < 0) {
        var_ft0 += D_80003430;
    }
    seq->timeScale = (f32)(D_80003438 / (f64)(f32)var_ft0);
}
