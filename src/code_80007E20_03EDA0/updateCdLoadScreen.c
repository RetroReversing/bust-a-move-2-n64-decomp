#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x24];
    s16 x24;
    s16 x26;
} Spr;

typedef struct {
    u8 pad0[0x28];
    s16 x;
    s16 y;
} Actor;

typedef struct {
    u8 pad0[0x84];
    s32 x84;
} Snd;

typedef struct {
    u8 pad0[0x18];
    Snd *x18;
    u8 pad1C[0xC];
    s16 state;
    u8 pad2A[6];
    Spr *groups[3][4];
    Spr **cur;
    Actor *x64;
    Actor *x68;
    u8 pad6C[0xC];
    s16 x78;
    s16 x7A;
    u16 x7C;
} Obj;

typedef struct {
    u8 pad0[0x28];
    Actor *x28;
    Actor *x2C;
} Arg;

typedef struct {
    u8 b[8];
} Cont;

extern s32 D_800EF348;
extern u8 D_800F1A78[];

void linkObjects(Obj *, Actor *);
void setSpriteAnimStep(Actor *, s32);
void setSpriteAnimFrame(Actor *, s32, s32);
void playAudioCue(s32, s32, s32);
void cdControl(s32, s32, Cont *);
void updateCdRequest(s32);
void stepScreen(Obj *);
void unlinkObjects(Obj *, Actor *);
void *cdStreamOpen(void *);
s32 cdStreamTick(void *, void *);
void releaseHandleStub(s32);
void cdStreamApply(void *);
void freeGameBlockWithPayload(void *);

/* Runs the CD load screen: on first entry it places two actors and resets sprite scales, waits for the disc, then streams the data file once the screen finishes. */ s32 updateCdLoadScreen(Obj *screen, Arg *actors) {
    s32 done = 0;
    s32 group;
    Spr **c;
    s32 slot;
    Cont status;
    void *stream;
    s32 scale;

    if (screen->state == 1) {
        screen->cur = screen->groups[0];
        group = 0;
        scale = 0x1000;
        c = screen->cur;
        for (; group < 3; group++) {
            for (slot = 0; slot < 4; slot++) {
                if (group != 0) {
                    screen->groups[group][slot]->x24 = scale;
                    screen->groups[group][slot]->x26 = 0;
                } else {
                    c[slot]->x24 = scale;
                    c[slot]->x26 = scale;
                }
            }
        }
        screen->x78 = 0;
        screen->x7A = 0;
        screen->x7C = 0;
        screen->state = 2;
        screen->x64 = actors->x28;
        linkObjects(screen, screen->x64);
        screen->x64->x = -0xC0;
        screen->x64->y = -0x30;
        setSpriteAnimStep(screen->x64, 1);
        screen->x68 = actors->x2C;
        linkObjects(screen, screen->x68);
        screen->x68->x = -0x40;
        screen->x68->y = -0x30;
        setSpriteAnimFrame(screen->x68, 8, 0);
        playAudioCue(screen->x18->x84, 2, 2);
        do {
            cdControl(1, 0, &status);
        } while (!(status.b[0] & 0x80));
        updateCdRequest(screen->x18->x84);
    }
    stepScreen(screen);
    if (screen->state == 0) {
        unlinkObjects(screen, screen->x68);
        done = 1;
        unlinkObjects(screen, screen->x64);
        stream = cdStreamOpen(D_800F1A78);
        while (cdStreamTick(stream, D_800F1A78) != 0) {
            releaseHandleStub(D_800EF348);
        }
        cdStreamApply(stream);
        freeGameBlockWithPayload(stream);
    }
    return done;
}


