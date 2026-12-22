#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alSeqNextEvent in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043D28 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037D48 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
u8 seqReadByte(void *seq);
s32 readVarLen(void);

typedef struct {
    s16 kind;
    s32 time;
    u8 status;
    u8 data1;
    u8 data2;
    u8 extra[3];
} AlSeqEvent;

typedef struct {
    u8 pad0[0x8];
    u8 *readPtr;
    s32 clock;
    u8 pad1[0xA];
    u16 runningStatus;
} AlSeqPlayer;

/* Reads the next event of a sequence track into ev and advances the track's read position.
 * Handles MIDI running status, set-tempo and end-of-track meta events. */
void alSeqNextEvent(AlSeqPlayer *seq, AlSeqEvent *ev) {
    s32 delta;
    u8 status;
    u8 metaType;
    u8 t;

    delta = readVarLen();
    seq->clock += delta;
    status = seqReadByte(seq);
    if (status == 0xFF) {
        metaType = seqReadByte(seq);
        if (metaType == 0x51) {
            ev->kind = 3;
            ev->time = delta;
            ev->status = status;
            ev->data1 = metaType;
            ev->data2 = seqReadByte(seq);
            ev->extra[0] = seqReadByte(seq);
            ev->extra[1] = seqReadByte(seq);
            ev->extra[2] = seqReadByte(seq);
        } else if (metaType == 0x2F) {
            ev->kind = 4;
            ev->time = delta;
            ev->status = status;
            ev->data1 = metaType;
            ev->data2 = seqReadByte(seq);
        } else {
            seq->runningStatus = 0;
            return;
        }
        seq->runningStatus = 0;
        return;
    }
    ev->kind = 1;
    ev->time = delta;
    if (status & 0x80) {
        ev->status = status;
        ev->data1 = seqReadByte(seq);
        seq->runningStatus = status & 0xFF;
    } else {
        u16 rs_tmp = seq->runningStatus;
        ev->data1 = status;
        ev->status = (u8)rs_tmp;
    }
    t = ev->status & 0xF0;
    if ((t != 0xC0) & (t != 0xD0)) {
        ev->data2 = seqReadByte(seq);
    } else {
        ev->data2 = 0;
    }
}

