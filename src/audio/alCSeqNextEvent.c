#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alCSeqNextEvent in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004019C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800384DC in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D42C (matched), with its names changed by decompdecomp */
typedef struct {
    s32 unk00;
    u32 trackMask;
    s32 unk08;
    s32 time;
    s32 lastDelta;
    s32 hasPrev;
    u8 pad18[0xB8 - 0x18];
    s32 trackDelta[16];
} CSeq;

s32 __readVarLen(void *, u32);
void __alCSeqGetTrackEvent(void *, u32, void *);

// Picks the enabled track whose next event is soonest, copies that event out
// and advances the sequence clock and the track's delta.
void alCSeqNextEvent(CSeq *seq, u8 *event) {
    s32 lastDelta;
    u32 delta;
    u32 track;
    u32 minDelta;
    u32 bestTrack;

    minDelta = -1U;
    lastDelta = seq->lastDelta;
    track = 0;
    do {
        if ((seq->trackMask >> track) & 1) {
            if (seq->hasPrev != 0) {
                seq->trackDelta[track] = seq->trackDelta[track] - lastDelta;
            }
            delta = seq->trackDelta[track];
            if (delta < minDelta) {
                minDelta = delta;
                bestTrack = track;
            }
        }
        track += 1;
    } while (track < 0x10U);
    __alCSeqGetTrackEvent(seq, bestTrack, event);
    *(u32 *)(event + 4) = minDelta;
    seq->lastDelta = minDelta;
    seq->time = seq->time + minDelta;
    if (*(s16 *)event != 0x12) {
        seq->trackDelta[bestTrack] += __readVarLen(seq, bestTrack);
    }
    seq->hasPrev = 1;
}
