#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct { u8 data[0x68]; } OSPfs;

extern OSMesgQueue contMsgQueue;
extern OSPfs pakHandles[];
extern s16 pakStatus[];
extern s16 pakFormatPending;

s32 osPfsInitPak(OSMesgQueue *mq, OSPfs *pfs, s32 channel);
s32 osMotorInit(OSMesgQueue *mq, void *pfs, s32 channel);
extern s16 pakReady;

/* Initializes the controller pak on a channel, retrying while busy and formatting-pending, and returns 0 when the pak is ready or -2/-15 on failure. */ s32 initControllerPak(s32 channel) {
    u8 pfs[0x68];
    s32 result;

    pakStatus[channel] = -0x7F;
    result = osPfsInitPak(&contMsgQueue, &pakHandles[channel], channel);
    while (result == 4) {
        result = osPfsInitPak(&contMsgQueue, &pakHandles[channel], channel);
    }
    if (result == 2) {
        result = osPfsInitPak(&contMsgQueue, &pakHandles[channel], channel);
        pakFormatPending = 1;
    }
    pakStatus[channel] = result;
    if (pakStatus[channel] == 0) {
        pakReady = 1;
        return 0;
    }
    if (pakStatus[channel] == 10) {
        if (osMotorInit(&contMsgQueue, pfs, channel) != 0) {
            return -15;
        }
        pakFormatPending = 0;
    }
    return -2;
}

