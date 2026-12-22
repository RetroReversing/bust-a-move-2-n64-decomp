#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osContStartReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char __osContPifRam[];
extern u8 __osContLastCmd;
s32 osRecvMesg(s32, s32, s32);
void waitForPiAccess(void);
void __osSiRelAccess(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
/* Starts a controller button read through the PIF. Sends the packed read command first if the last PIF command was not a read, then starts the read DMA, while holding the SI access lock. */ s32 osContStartReadData(s32 pifMesgQueue)
{
    s32 dmaResult;

    waitForPiAccess();
    if (__osContLastCmd != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(pifMesgQueue, 0, 1);
    }
    dmaResult = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 1;
    __osSiRelAccess();
    return dmaResult;
}

