#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osRecvMesg in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osRecvMesg in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef s32 OSPri;

typedef struct OSThread_s {
    struct OSThread_s *next;
    OSPri priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
} OSThread;

typedef struct OSMesgQueue_s {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;

extern OSThread *__osRunningThread;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern void __osEnqueueAndYield(OSThread **);
extern OSThread *__osPopThread(OSThread **);
extern void osStartThread(OSThread *);

/* Receives the next message from a queue. If the queue is empty, flag 0 returns -1 at once; otherwise the thread blocks until a message arrives. Copies the message to *msg if msg is non-null, then wakes the first blocked sender. */
/* Receives the next message from a queue. If the queue is empty and block is 0, returns -1 at once; otherwise the thread waits for a message, copies it to *msg when msg is non-null, then wakes the first blocked sender. */ /* Receives the next message from a queue, blocking when flags is nonzero and the queue is empty. */ s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 block) {
    register u32 savedInt;

    savedInt = __osDisableInt();

    while (mq->validCount == 0) {
        if (block == 0) {
            __osRestoreInt(savedInt);
            return -1;
        } else {
            __osRunningThread->state = (1 << 3);
            __osEnqueueAndYield(&mq->mtqueue);
        }
    }

    if (msg != 0) {
        *msg = mq->msg[mq->first];
    }

    mq->first = (mq->first + 1) % mq->msgCount;
    mq->validCount--;

    if (mq->fullqueue->next != 0) {
        osStartThread(__osPopThread(&mq->fullqueue));
    }

    __osRestoreInt(savedInt);
    return 0;
}
