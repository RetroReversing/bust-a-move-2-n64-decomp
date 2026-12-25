#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

extern OSMesgQueue contMsgQueue;
extern OSMesg contMsgBuffer;
extern u16 D_800AF1C0;
extern u16 connectedPadCount;
extern u16 lastPadCount;

void osCreateMesgQueue(OSMesgQueue *mq, OSMesg *msg, s32 count);
void osSetEventMesg(s32 e, OSMesgQueue *mq, OSMesg m);
s32 osContInit(OSMesgQueue *mq, u8 *bitpattern, OSContStatus *status);
s32 osContSetCh(u8 ch);

/* Starts controller polling and records which of the first two ports have a pad (bit i in D_800AF1C0) and whether it has a pak (bit 8+i). */
void initControllers(void) {
    OSContStatus status[4];
    u8 pattern;
    s32 i;
    s32 n;

    osCreateMesgQueue(&contMsgQueue, &contMsgBuffer, 1);
    osSetEventMesg(5, &contMsgQueue, contMsgBuffer);
    osContInit(&contMsgQueue, &pattern, status);
    osContSetCh(2);
    n = 0;
    for (i = 0; i < 2; i++) {
        if ((pattern >> i) & 1) {
            OSContStatus *st = (void *) (i * (s32) sizeof(status[0]) + (s32) status);
            if ((st->type & 0x1F07) == 5) {
                D_800AF1C0 |= 1 << i;
            }
            if (st->status & 1) {
                D_800AF1C0 |= 0x100 << i;
            }
            n++;
        }
    }
    lastPadCount = n;
    connectedPadCount = n;
}
