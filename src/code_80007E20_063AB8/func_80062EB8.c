#include "common_local_source_201863464118.h"

typedef struct {
    u8 pad0[8];
    s32 validCount;
    u8 pad1[4];
    s32 msgCount;
} MesgQ;

extern s16 D_800B00E0;
extern s32 D_800F3C60[];
extern MesgQ D_800EDC50;
extern s32 D_800F5F74;
s32 func_80069390(void);
void osViBlack(s32);
void osViSwapBuffer(void *);
void osRecvMesg(void *, s32, s32);

void func_80062EB8(void) {
    s32 temp_s2;
    MesgQ *q;
    s16 *idx;

    idx = &D_800B00E0;
    temp_s2 = func_80069390();
    osViBlack(0);
    osViSwapBuffer((void *) D_800F3C60[*idx]);
    q = &D_800EDC50;
    if (q->validCount >= q->msgCount) {
        osRecvMesg(q, 0, 1);
    }
    osRecvMesg(q, 0, 1);
    *idx = (u16) *idx ^ 1;
    D_800F5F74 = func_80069390() - temp_s2;
}
