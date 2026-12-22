#include "common_local_source_201863464082.h"

typedef void *OSMesg;
typedef struct { u8 data[0x18]; } OSMesgQueue;

extern OSMesgQueue D_800EE230;
extern OSMesgQueue D_800EE188;
extern OSMesgQueue D_800EE118;
extern OSMesg D_800F3B7C;
extern OSMesg D_800F3B60;
extern OSMesg D_800EF364;
extern volatile s16 D_800EE154;
extern s32 D_800EF360;
extern s32 D_800EF368;

void osCreateMesgQueue(OSMesgQueue *mq, OSMesg *msg, s32 count);
void osSetEventMesg(s32 e, OSMesgQueue *mq, OSMesg m);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
s32 func_80069390(void);
void func_80062FD8(s32 arg0);
void func_80065170(void);
void func_800653D4(void);

void func_80061800(void *arg) {
    s32 start;
    s32 mid;

    osCreateMesgQueue(&D_800EE230, &D_800F3B7C, 1);
    osSetEventMesg(4, &D_800EE230, D_800EF364);
    osCreateMesgQueue(&D_800EE188, &D_800F3B60, 1);
    osSetEventMesg(9, &D_800EE188, D_800EF364);
    for (;;) {
        D_800EE154 = 0;
        osRecvMesg(&D_800EE118, NULL, 1);
        D_800EE154 = 1;
        start = func_80069390();
        func_80062FD8(0);
        func_80065170();
        osRecvMesg(&D_800EE230, NULL, 1);
        osRecvMesg(&D_800EE188, NULL, 1);
        mid = func_80069390();
        func_800653D4();
        osRecvMesg(&D_800EE230, NULL, 1);
        D_800EF360 = func_80069390() - mid;
        D_800EF368 = func_80069390() - start;
    }
}
