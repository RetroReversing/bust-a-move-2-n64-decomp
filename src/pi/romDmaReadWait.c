#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void osInvalDCache(void *addr, s32 size);
void osPiStartDma(void *mb, s32 priority, s32 direction, s32 devAddr, void *dramAddr, s32 size, void *mq);
void osRecvMesg(void *mq, void *msg, s32 flags);
extern u8 sStreamDmaQueue[];
extern u8 sStreamDmaMsg[];
extern u8 sStreamPiHandle[];

/* DMAs size bytes from cart ROM at romAddr into RAM at dramAddr, invalidating the cache first and waiting for completion. */
void romDmaReadWait(s32 romAddr, s32 dramAddr, s32 size) {
    osInvalDCache(dramAddr, size);
    osPiStartDma(sStreamPiHandle, 0, 0, romAddr, dramAddr, size, sStreamDmaQueue);
    osRecvMesg(sStreamDmaQueue, sStreamDmaMsg, 1);
}
