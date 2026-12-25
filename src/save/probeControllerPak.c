#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct { u8 data[0x68]; } OSPfs;

extern OSMesgQueue contMsgQueue;
extern OSPfs pakHandles[];
extern s16 pakStatus[];
extern s16 pakFormatPending;

s32 osPfsInitPak(OSMesgQueue *mq, OSPfs *pfs, s32 channel);

/* Probes the controller pak on a channel, retrying while busy, and records the resulting status (flags a pending format when needed). */ void probeControllerPak(s32 channel) {
    s32 status;

    status = osPfsInitPak(&contMsgQueue, &pakHandles[channel], channel);
    while (status == 4) {
        status = osPfsInitPak(&contMsgQueue, &pakHandles[channel], channel);
    }
    if (status == 2) {
        status = osPfsInitPak(&contMsgQueue, &pakHandles[channel], channel);
        pakFormatPending = 1;
    }
    pakStatus[channel] = status;
}

