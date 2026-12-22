#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[8]; s32 x8; s32 xC; char pad10[0x72]; s16 x82; s32 x84; } Ctx;
typedef struct VObj VObj;
typedef struct { void *f0; void (*f4)(VObj *); char pad8[0x1C]; s32 (*f24)(VObj *, s32); } VTbl;
struct VObj { VTbl *vt; };
typedef struct { char pad0[0x18]; Ctx *x18; char pad1C[0xC]; VObj *x28; s32 x2C; s32 x30; s32 x34; s16 x38; } Obj;
typedef VObj *(*Ctor)(Ctx *);
s32 releaseHandleStub();
s32 freeGameBlockWithPayload();
s32 cdStreamTick();
s32 cdStreamOpen();
s32 cdStreamApply();
s32 allocScoreScreen(Ctx *, s32, s32, s16);
s32 playAudioCue();
s32 cdControl();
s32 linkObjects();
s32 updateCdSequenceScreen();
s32 unlinkObjects();
s32 stopAudioPlayer();
s32 freeCdSequenceState();
extern s32 D_800EF348;
extern u8 D_800F24E0[];
extern u8 D_800F1A30[];
extern Ctor D_80080200[];

/* Plays one CD sequence: streams the intro file, builds the sequence object from the constructor table, runs it to completion while its audio cue plays, then streams the outro file. */
s32 playCdSequence(Obj *seq, s16 kind) {
    s32 stream;
    u8 status[8];

    stream = cdStreamOpen(D_800F24E0);
    while (cdStreamTick(stream, D_800F24E0) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    freeGameBlockWithPayload(stream);
    seq->x28 = D_80080200[kind](seq->x18);
    seq->x2C = allocScoreScreen(seq->x18, seq->x30, seq->x34, seq->x38);
    playAudioCue(seq->x18->x84, 0xB, 2);
    do {
        cdControl(1, 0, status);
    } while (!(status[0] & 0x80));
    while (seq->x28->vt->f24(seq->x28, 0) == 0) {
    }
    linkObjects(seq->x18->x82 == 1 ? seq->x18->x8 : seq->x18->xC, seq->x2C);
    while (updateCdSequenceScreen(seq->x2C) == 0) {
    }
    unlinkObjects(seq->x18->x8, seq->x2C);
    unlinkObjects(seq->x18->xC, seq->x2C);
    stopAudioPlayer(seq->x18->x84);
    freeCdSequenceState(seq->x2C);
    seq->x28->vt->f4(seq->x28);
    stream = cdStreamOpen(D_800F1A30);
    while (cdStreamTick(stream, D_800F1A30) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    freeGameBlockWithPayload(stream);
    return 0;
}
