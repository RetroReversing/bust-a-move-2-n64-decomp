#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_80099850 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040FB0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s32 arg;
} SeqpEvt;

/* Queues a set-sequence event (type 0xD) carrying seq for the sequence player seqp. The event queue is at offset 0x48. */ void alSeqpSetSeq(s32 seqp, s32 seq) {
    SeqpEvt evt;
    s32 pad[2];

    evt.arg = seq;
    evt.type = 0xD;
    alEvtqPostEvent(seqp + 0x48, &evt, 0);
}

