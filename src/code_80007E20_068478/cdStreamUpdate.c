#include "decompdecomp_sync_e64fc2f1e192dd1499eb.h"
#line 1 "func.c"
s32 cdStreamTick(CdStream *stream, void *req);
s16 func_8005AD40(u8 *arg0, s32 arg1);
s16 func_8005AD48(u8 *arg0, s16 arg1);
void func_8005AD50(s32 arg0);
void freeGameMemory(u8 *arg0);

/* Advances the double-buffered CD stream: loads the first block from firstReq,
 * then keeps the next block (nextReq) loading in the background and swaps buffers
 * when it arrives. Returns the status of the last CD read. */
s32 cdStreamUpdate(CdStream *stream, void *firstReq, void *nextReq) {
    s32 status;
    u8 *buf;
    s16 sectors;

    if (stream->sectors < 0) {
        status = cdStreamTick(stream, firstReq);
        if (status == 0) {
            stream->pendingBuf = stream->readBuf;
            stream->readBuf = NULL;
            sectors = func_8005AD40(stream->pendingBuf, -1);
            buf = stream->pendingBuf;
            stream->sectors = sectors;
            stream->dataA = buf + 0x20;
            stream->dataB = buf + 0x820;
            status = cdStreamTick(stream, nextReq);
        }
    } else {
        status = cdStreamTick(stream, nextReq);
        if (status == 0) {
            stream->sectors = func_8005AD48(stream->readBuf, stream->sectors);
            func_8005AD50(1);
            freeGameMemory(stream->readBuf);
            stream->readBuf = stream->pendingBuf;
        }
    }
    return status;
}
