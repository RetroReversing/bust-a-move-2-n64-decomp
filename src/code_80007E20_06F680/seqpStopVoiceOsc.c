#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to seqpStopVoiceOsc in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043B10 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to seqpStopVoiceOsc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void alLink(void *a, void *b);
void alUnlink(void *a);

/* Removes a voice's pending tremolo/vibrato oscillator events from the sequencer's osc list, clears the matching flag bits in the voice state, and stops early once no flags remain. */ void seqpStopVoiceOsc(u8 *seqp, u8 *vs) {
    u8 *node;
    u8 *next;
    u16 type;

    node = *(u8 **)(seqp + 0x50);
    if (node == 0) {
        return;
    }
    do {
        type = *(u16 *)(node + 0xC);
        next = *(u8 **)node;
        if (((u16)(type - 0x16) < 2) && (*(u8 **)(node + 0x10) == vs)) {
            (*(void (**)(void *))(seqp + 0x78))(*(void **)(node + 0x14));
            alUnlink(node);
            if (next != 0) {
                *(s32 *)(next + 8) += *(s32 *)(node + 8);
            }
            alLink(node, seqp + 0x48);
            if ((s16)type == 0x16) {
                vs[0x37] = vs[0x37] & 0xFE;
            } else {
                vs[0x37] = vs[0x37] & 0xFD;
            }
            if (vs[0x37] == 0) {
                return;
            }
        }
        node = next;
    } while (node != 0);
}

