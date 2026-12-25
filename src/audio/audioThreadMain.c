#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct { u8 data[0x18]; } OSMesgQueue;

extern OSMesgQueue D_800EE230;
extern OSMesgQueue D_800EE188;
extern OSMesgQueue audioMesgQueue;
extern OSMesg D_800F3B7C;
extern OSMesg D_800F3B60;
extern OSMesg sStreamDmaMsg;
extern volatile s16 D_800EE154;
extern s32 D_800EF360;
extern s32 D_800EF368;

void osCreateMesgQueue(OSMesgQueue *mq, OSMesg *msg, s32 count);
void osSetEventMesg(s32 e, OSMesgQueue *mq, OSMesg m);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
s32 osGetCount(void);
void submitAudioTask(s32 arg0);
void updateAudioFrame(void);
void runAudioFrame(void);

/* Audio thread main loop: waits for retrace and audio messages, runs the audio frame, and records how long the update and run phases took. */ void audioThreadMain(void *unused) {
    s32 frameStart;
    s32 runStart;

    osCreateMesgQueue(&D_800EE230, &D_800F3B7C, 1);
    osSetEventMesg(4, &D_800EE230, sStreamDmaMsg);
    osCreateMesgQueue(&D_800EE188, &D_800F3B60, 1);
    osSetEventMesg(9, &D_800EE188, sStreamDmaMsg);
    for (;;) {
        D_800EE154 = 0;
        osRecvMesg(&audioMesgQueue, NULL, 1);
        D_800EE154 = 1;
        frameStart = osGetCount();
        submitAudioTask(0);
        updateAudioFrame();
        osRecvMesg(&D_800EE230, NULL, 1);
        osRecvMesg(&D_800EE188, NULL, 1);
        runStart = osGetCount();
        runAudioFrame();
        osRecvMesg(&D_800EE230, NULL, 1);
        D_800EF360 = osGetCount() - runStart;
        D_800EF368 = osGetCount() - frameStart;
    }
}

