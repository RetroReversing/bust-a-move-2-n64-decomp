#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __osPfsGetStatus in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_800A3B34;
extern u8 D_800F1468[];
s32 __osSiRawStartDma(s32, void *);
s32 __osPfsRequestOneChannel(s32);
s32 __osPfsGetOneChannelData(s32, void *);
s32 osRecvMesg(s32, void *, s32);

/* Reads the status of the controller pak on a channel: returns 0 if ready, or an error code (1 no pak, 2 busy/bad, 4 write-protected, otherwise the DMA result) */ s32 __osPfsGetStatus(s32 queue, s32 channel) {
    u8 pfsData[8];
    u8 msg[8];
    s32 dmaResult;

    __osPfsRequestOneChannel(channel);
    __osSiRawStartDma(1, D_800F1468);
    osRecvMesg(queue, msg, 1);
    dmaResult = __osSiRawStartDma(0, D_800F1468);
    osRecvMesg(queue, msg, 1);
    __osPfsGetOneChannelData(channel, pfsData);
    if ((pfsData[2] & 1) && (pfsData[2] & 2)) {
        return 2;
    }
    if ((*(u16 *)&pfsData[2] & 0x1FF) != 0x100) {
        return 1;
    }
    if (pfsData[2] & 4) {
        return 4;
    }
    return dmaResult;
}

