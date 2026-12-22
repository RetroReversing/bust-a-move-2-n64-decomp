#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u16 D_800E8710;
extern u32 D_800EDC68, D_800EDC48;
extern u64 D_800EDCE8;
void *func_80074A10(void);
void __osViSwapContext(void);
u32 func_80069390(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);
#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))
/* VI manager thread: waits on the retrace message queue, applies the VI context every frame, posts the vertical-retrace message every few frames, and tracks frame counts. */
void viMgrMain(void *viMgr) {
    u16 *msg = NULL;
    s32 first = 0;
    u32 count;
    void *ctx;
    void *mq;

    ctx = viMgr;
    D_800E8710 = F(func_80074A10(), u16, 2);
    if (!D_800E8710) {
        D_800E8710 = 1;
    }
    first = 0;
    mq = ctx;
    for (;;) {
        osRecvMesg(F(mq, s32, 12), &msg, 1);
        switch (*msg) {
        case 13:
            __osViSwapContext();
            if (--D_800E8710 == 0) {
                ctx = func_80074A10();
                if (F(ctx, s32, 16)) {
                    osSendMesg(F(ctx, s32, 16), F(ctx, s32, 20), 0);
                }
                D_800E8710 = F(ctx, u16, 2);
            }
            D_800EDC68++;
            if (first) {
                first = 0;
                count = func_80069390();
                D_800EDCE8 = count;
            }
            count = D_800EDC48;
            D_800EDC48 = func_80069390();
            count = D_800EDC48 - count;
            D_800EDCE8 += count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
