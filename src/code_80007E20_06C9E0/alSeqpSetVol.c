#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_80099880 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040FE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s16 arg;
} SeqpVolEvt;

void alSeqpSetVol(s32 arg0, s16 arg1) {
    SeqpVolEvt ev;
    s32 pad[2];

    ev.arg = arg1;
    ev.type = 0xA;
    alEvtqPostEvent(arg0 + 0x48, &ev, 0);
}

