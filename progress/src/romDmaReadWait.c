void osInvalDCache(void *addr, s32 size);
void osPiStartDma(void *mb, s32 priority, s32 direction, s32 devAddr, void *dramAddr, s32 size, void *mq);
void osRecvMesg(void *mq, void *msg, s32 flags);
extern u8 sStreamDmaQueue[];
extern u8 D_800EF364[];
extern u8 sStreamPiHandle[];

/* DMAs size bytes from cart ROM at romAddr into RAM at dramAddr, invalidating the cache first and waiting for completion. */
void romDmaReadWait(s32 romAddr, s32 dramAddr, s32 size) {
    osInvalDCache(dramAddr, size);
    osPiStartDma(sStreamPiHandle, 0, 0, romAddr, dramAddr, size, sStreamDmaQueue);
    osRecvMesg(sStreamDmaQueue, D_800EF364, 1);
}
