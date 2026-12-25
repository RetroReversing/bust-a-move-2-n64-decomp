#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 cmd;
    u8 pad1;
    u16 val;
} Req;

typedef struct {
    u8 pad0[0xC];
    s32 *buf;
    s32 count;
    s16 sub;
    s16 state;
    s16 idx;
} Seq;

extern Seq *D_800B03A0;
extern s32 D_800EE270;
extern s32 D_800EDCD8;
extern s32 D_800EDCE4;
extern s32 D_800F5FE4;
extern s32 D_800F5F98;
extern s32 D_800EE150;
extern s32 D_800EE180;
extern s32 D_800EE1B8;

void cdControl(s32 cmd, void *arg1, void *arg2);
void emptyCdHandlerStep(void *callback);

#define BCD(x) (((x) >> 4) * 10 + ((x) & 0xF))

/* CD callback: on read-complete (event 4) it steps the sector sequence in D_800B03A0; when the RTC flag bit is set in rtc it copies the clock from BCD into the clock globals. */ void cdEventHandler(u8 cdEvent, u8 *rtcBcd) {
    Seq *seq;
    Seq *curSeq;
    Req cdReq;
    s32 sectorIdx;
    u32 rtcSec;

    if (cdEvent == 4) {
        seq = D_800B03A0;
        switch (seq->state) {
            case 0:
                if (seq->idx < seq->count) {
                    Seq *seqAlias;
                    s32 nextIdx;
                    nextIdx = seq->idx + 1;
                    cdReq.val = 0;
                    cdReq.cmd = 7;
                    cdControl(0xE, &cdReq, NULL);
                    emptyCdHandlerStep(cdEventHandler);
                    seqAlias = seq;
                    switch (seq->sub) {
                        case 0:
                        case 1:
                            cdControl(8, NULL, NULL);
                            cdControl(3, seq->buf + nextIdx, &cdReq.val);
                            seq->idx = nextIdx;
                            break;
                        case 2:
                            cdControl(3, NULL, NULL);
                            break;
                    }
                    seqAlias->state = cdReq.val;
                    seqAlias->sub = 1;
                }
                break;
            case 1:
                cdReq.val = 1;
                cdReq.cmd = 7;
                sectorIdx = seq->idx;
                cdControl(0xE, &cdReq, NULL);
                emptyCdHandlerStep(cdEventHandler);
                curSeq = seq;
                switch (seq->sub) {
                    case 0:
                    case 1:
                        cdControl(8, NULL, NULL);
                        cdControl(3, seq->buf + sectorIdx, &cdReq.val);
                        seq->idx = sectorIdx;
                        break;
                    case 2:
                        cdControl(3, NULL, NULL);
                        break;
                }
                curSeq->state = cdReq.val;
                curSeq->sub = 1;
                break;
            case 2:
                cdControl(8, NULL, NULL);
                seq->sub = 0;
                break;
        }
    }
    if (rtcBcd[4] & 0x80) {
        D_800EE270 = rtcBcd[0];
        D_800EDCD8 = BCD(rtcBcd[1]);
        D_800EDCE4 = BCD(rtcBcd[2]);
        D_800F5FE4 = BCD(rtcBcd[3]);
        rtcSec = rtcBcd[4] & 0x7F;
        D_800F5F98 = BCD(rtcSec);
        D_800EE150 = BCD(rtcBcd[5]);
        D_800EE180 = BCD(rtcBcd[6]);
        D_800EE1B8 = BCD(rtcBcd[7]);
    }
}

