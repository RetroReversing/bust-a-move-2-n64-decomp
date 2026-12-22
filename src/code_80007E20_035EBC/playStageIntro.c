#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad[4];
    s32 x4;
} Sub35;
typedef struct {
    u8 pad[0x18];
    Sub35 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} Spr35;
typedef struct {
    s16 x;
    s16 y;
    s16 a;
    s16 b;
} Ent35;
typedef struct {
    s16 x0;
    u16 n;
    Ent35 *p;
} Tbl35;
typedef struct {
    s16 x;
    s16 y;
} Pt35;
typedef struct {
    u8 pad[0x84];
    s32 x84;
} Gm35;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    Gm35 *x18;
    u8 pad1C[0xC];
    s16 x28;
    u8 pad2A[0xA];
    Spr35 *x34[5];
    s32 x48;
    s32 x4C;
    s32 x50;
    s32 x54;
    s32 x58;
    s16 x5C;
    s16 x5E;
} Obj35;

extern Tbl35 D_8007E478[];
extern void *D_8007E4DC[];
extern Pt35 D_8007E4E8[];
extern s32 D_8007E514[];
extern s32 D_800EF348;
void setSpriteAnimFrame(Spr35 *, s32, void *);
s32 cdStreamOpen(s32);
s32 cdStreamTick(s32, s32);
void releaseHandleStub(s32);
void cdStreamApply(s32);
void freeGameBlockWithPayload(s32);
void playAudioCue(s32, s32, s32);
void cdControl(s32, s32, u8 *);
void stepScreen(Obj35 *);
void stopAudioPlayer(s32);

/* Places the stage-intro sprites from the layout table, sets up the slide-in path to the target point, then waits for the intro sound to finish. */ s32 playStageIntro(Obj35 *o, s16 idx, s32 arg2) {
    s32 k;
    Ent35 *p;
    s32 *q;
    s32 handle;
    u8 buf[8];

    o->x28 = 1;
    o->x58 = 0xFFFF;
    o->x4 = 0;
    o->x5C = D_8007E478[idx].n;
    p = D_8007E478[idx].p;
    for (k = 0; k < o->x5C; k++, p++) {
        o->x34[k]->x28 = p->x;
        o->x34[k]->x2A = p->y;
        if (k != 0) {
            setSpriteAnimFrame(o->x34[k], p->a, D_8007E4DC[p->b]);
        } else {
            setSpriteAnimFrame(o->x34[0], p->a + (arg2 - 1) * 2, D_8007E4DC[p->b]);
        }
    }
    o->x48 = o->x34[0]->x28;
    o->x4C = o->x34[0]->x2A;
    o->x50 = D_8007E4E8[idx].x - o->x48;
    o->x54 = D_8007E4E8[idx].y - o->x4C;
    o->x48 <<= 16;
    o->x4C <<= 16;
    if (((o->x50 < 0) ? -o->x50 : o->x50) < ((o->x54 < 0) ? -o->x54 : o->x54)) {
        o->x5E = (o->x54 < 0) ? -(s16)o->x54 : (s16)o->x54;
        o->x50 = (o->x50 << 16) / ((o->x54 < 0) ? -o->x54 : o->x54);
        o->x54 = (o->x54 < 0) ? -0x10000 : 0x10000;
    } else {
        o->x5E = (o->x50 < 0) ? -(s16)o->x50 : (s16)o->x50;
        o->x54 = (o->x54 << 16) / ((o->x50 < 0) ? -o->x50 : o->x50);
        o->x50 = (o->x50 < 0) ? -0x10000 : 0x10000;
    }
    if (o->x50 < 0) {
        o->x34[0]->x18->x4 = 0x800000;
    } else {
        o->x34[0]->x18->x4 = 0;
    }
    handle = cdStreamOpen(D_8007E514[idx]);
    q = &D_8007E514[idx];
    while (cdStreamTick(handle, *q) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(handle);
    freeGameBlockWithPayload(handle);
    playAudioCue(o->x18->x84, 3, 1);
    do {
        cdControl(1, 0, buf);
    } while (!(buf[0] & 0x80));
    while (o->x28 != 0) {
        stepScreen(o);
    }
    stopAudioPlayer(o->x18->x84);
    return 0;
}

