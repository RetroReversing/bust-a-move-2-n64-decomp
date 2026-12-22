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

void alSeqpSetSeq(s32 arg0, s32 arg1) {
    SeqpEvt ev;
    s32 pad[2];

    ev.arg = arg1;
    ev.type = 0xD;
    alEvtqPostEvent(arg0 + 0x48, &ev, 0);
}

