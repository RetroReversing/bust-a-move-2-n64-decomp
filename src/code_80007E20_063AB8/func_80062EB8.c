#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s32 validCount;
    u8 pad1[4];
    s32 msgCount;
} MesgQ;

extern s16 frameBufferIndex;
extern s32 frameBuffers[];
extern MesgQ retraceMsgQueue;
extern s32 frameTicks;
s32 func_80069390(void);
void osViBlack(s32);
void osViSwapBuffer(void *);
void osRecvMesg(void *, s32, s32);

/* Shows the finished frame buffer on the VI, drops a pending retrace message if one is queued, toggles to the other frame buffer and records the frame's tick cost. */ void func_80062EB8(void) {
    s32 startTicks;
    MesgQ *queue;
    s16 *bufIndex;

    bufIndex = &frameBufferIndex;
    startTicks = func_80069390();
    osViBlack(0);
    osViSwapBuffer((void *) frameBuffers[*bufIndex]);
    queue = &retraceMsgQueue;
    if (queue->validCount >= queue->msgCount) {
        osRecvMesg(queue, 0, 1);
    }
    osRecvMesg(queue, 0, 1);
    *bufIndex = (u16) *bufIndex ^ 1;
    frameTicks = func_80069390() - startTicks;
}

