#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800B1620;
extern char D_800E4020[];
extern char D_800E5AE0[];
extern char piMesgQueue[];

/* Blocks until the PI access queue (at D_800E5AE0+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
/* Waits for the PI access token. On first use it creates the PI message queue and posts the initial token. */ void func_8007AD24(void)
{
    s32 msg;

    if (D_800B1620 == 0) {
        D_800B1620 = 1;
        osCreateMesgQueue(D_800E5AE0 + 0x87A8, D_800E4020 + 0x6AF0, 1);
        osSendMesg(piMesgQueue, 0, 0);
    }
    osRecvMesg(D_800E5AE0 + 0x87A8, &msg, 1);
}

