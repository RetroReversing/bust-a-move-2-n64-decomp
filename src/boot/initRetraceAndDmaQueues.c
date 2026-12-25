#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osViSetEvent(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK retraceMsgQueue;
extern M2C_UNK sStreamDmaQueue;
extern M2C_UNK retraceMsgBuf;
extern s32 sStreamDmaMsg;
extern M2C_UNK streamDmaMsgBuf;

/* Creates the stream DMA and retrace message queues, then routes the VI retrace event to the retrace queue. */
void initRetraceAndDmaQueues(void) {
    osCreateMesgQueue(&sStreamDmaQueue, &streamDmaMsgBuf, 1);
    osCreateMesgQueue(&retraceMsgQueue, &retraceMsgBuf, 1);
    osViSetEvent(&retraceMsgQueue, sStreamDmaMsg, 1);
}

