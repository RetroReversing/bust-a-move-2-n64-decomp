#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osPfsIsPlug in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 type; u8 status; u8 errno; } CS;
extern u8 __osMaxControllers;
extern char D_800E95E6[];
s32 __osPfsRequestData(s32);
void readChannelInitData();
void waitForPiAccess();
void __osSiRelAccess();
s32 __osSiRawStartDma();
s32 osRecvMesg(s32, s32 *, s32);

/* Polls the controller pak status for every channel until all of them report
 * ready, then stores a bitmask of the channels with a pak plugged in. */
/* Polls the controller pak status for every channel until all are ready, then stores a bitmask of the channels with a pak plugged in. */ s32 osPfsIsPlug(s32 queue, u8 *pattern) {
    s32 ret;
    s32 msg;
    s32 channel;
    s32 pakMask = 0;
    u8 bitpattern;
    CS data[4];
    s32 retriesLeft = 3;
    u8 *pifCmd;
    waitForPiAccess();
    pifCmd = (u8*)(D_800E95E6 + 0x7E82);
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, pifCmd);
        osRecvMesg(queue, &msg, 1);
        ret = __osSiRawStartDma(0, pifCmd);
        osRecvMesg(queue, &msg, 1);
        readChannelInitData(&bitpattern, data);
        for (channel = 0; channel < __osMaxControllers; channel++) {
            if (!(data[channel].status & 4)) { retriesLeft--; break; }
        }
        if (channel != __osMaxControllers) continue;
        retriesLeft = 0;
    } while (retriesLeft > 0);
    for (channel = 0; channel < __osMaxControllers; channel++) {
        if (data[channel].errno == 0 && (data[channel].status & 1)) pakMask |= 1 << channel;
    }
    __osSiRelAccess();
    *pattern = pakMask;
    return ret;
}

