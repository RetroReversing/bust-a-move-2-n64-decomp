#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_80099820 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040F30 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetBank in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetBank in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(void *arg0, void *arg1, s32 arg2);

typedef union {
    s16 vol;
    s32 seq;
    void *bank;
    s32 pad[3];
} ALEventMsg;

typedef struct {
    u16 type;
    ALEventMsg msg;
} ALEvent;

void alSeqpSetBank(s32 arg0, s32 arg1) {
    ALEvent evt;

    evt.type = 0xE;
    evt.msg.bank = (void *)arg1;
    alEvtqPostEvent((void *)(arg0 + 0x48), &evt, 0);
}

void alSeqpSetSeq(s32 arg0, s32 arg1) {
    ALEvent evt;

    evt.type = 0xD;
    evt.msg.seq = arg1;
    alEvtqPostEvent((void *)(arg0 + 0x48), &evt, 0);
}

void alSeqpSetVol(s32 arg0, s16 arg1) {
    ALEvent evt;

    evt.type = 0xA;
    evt.msg.vol = arg1;
    alEvtqPostEvent((void *)(arg0 + 0x48), &evt, 0);
}

