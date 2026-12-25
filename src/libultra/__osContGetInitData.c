#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_80034E70 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContGetInitData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

extern u32 __osContPifRam[16];
extern u8 __osMaxControllers;

/* Reads each channel's init/query response from the PIF RAM, filling channelStatus[] for channels that answered and storing a bitmask of connected channels. */ void __osContGetInitData(u8 *connectedMask, OSContStatus *channelStatus) {
    u8 *pifResp;
    __OSContRequesFormat resp;
    int channel;
    u8 mask = 0;

    /* Reads each channel's init/query response from the PIF RAM. Fills data[i]
       with type and status for every channel that answered, and stores a bitmask
       of the connected channels in *pattern. */
    pifResp = (u8*)&__osContPifRam;

    for (channel = 0; channel < __osMaxControllers; channel++, pifResp += sizeof(resp), channelStatus++) {
        resp = *((__OSContRequesFormat*)pifResp);
        channelStatus->errno = (resp.rxsize & 0xC0) >> 4;

        if (channelStatus->errno != 0) {
            continue;
        }

        channelStatus->type = ((resp.typel << 8) | resp.typeh);
        channelStatus->status = resp.status;
        mask |= (1 << channel);
    }
    *connectedMask = mask;
}

