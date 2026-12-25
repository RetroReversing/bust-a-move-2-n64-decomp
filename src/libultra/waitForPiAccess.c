#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800B14D0;
extern char D_800E2E40[];
extern char D_800E5B00[];
extern char contMesgQueue[];

/* Blocks until the PI access queue (at D_800E5B00+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
/* Blocks until the PI access queue receives a token; the first call creates the queue with a one-message buffer and posts the initial token. */ void waitForPiAccess(void)
{
    s32 token;

    if (D_800B14D0 == 0) {
        D_800B14D0 = 1;
        osCreateMesgQueue(D_800E5B00 + 0x87A8, D_800E2E40 + 0x6AF0, 1);
        osSendMesg(contMesgQueue, 0, 0);
    }
    osRecvMesg(D_800E5B00 + 0x87A8, &token, 1);
}

