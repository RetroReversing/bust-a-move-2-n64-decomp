#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[4];
    s32 x4;
} Gfx18;

typedef struct {
    u8 pad0[0x18];
    Gfx18 *x18;
    u8 pad1C[0xC];
    s16 x;
    s16 y;
} Spr;

typedef struct {
    u8 pad0[0x28];
    s16 x;
    s16 y;
    u8 pad2C[0x24];
    s16 x50;
    s16 x52;
    s16 x54;
} Ball;

typedef struct {
    u8 pad0[0x84];
    s32 x84;
} Snd;

typedef struct {
    s16 x;
    s16 y;
} Pos;

typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x10];
    Snd *x18;
    u8 pad1C[0xC];
    s16 x28;
    u8 pad2A[6];
    Spr *x30;
    Spr *x34;
    u8 pad38[0xC];
    Ball *x44[16];
    s16 x84;
} Obj;

typedef struct {
    u8 b[8];
} Cont;

extern Pos D_8007FFD0[];
extern s16 D_80080010[];

void setSpriteAnimFrame(Spr *, s32, s32);
void setSlideOffset(Ball *, s32);
void resetSpriteState(Ball *);
s32 nextRandom(void);
void playAudioCue(s32, s32, s32);
void cdControl(s32, s32, Cont *);
void stepScreen(Obj *);

/* Runs a slide scene: positions the two header sprites and sixteen balls for the given mode, plays the cue, waits for the CD stream to report done, then steps the screen until it finishes. */ s32 runSlideScene(Obj *scene, s32 mode) {
    Spr *a;
    Spr *b;
    s32 idx;
    Cont c;

    a = scene->x30;
    b = scene->x34;
    scene->x28 = 1;
    scene->x4 = 0;
    if (mode == 1) {
        a->x = -0x154;
        a->y = -0x28;
        a->x18->x4 = 0x40;
        b->x = -0x60;
        b->y = -0x28;
        scene->x84 = 1;
        setSpriteAnimFrame(a, 0, 0);
    } else {
        a->x = 0x54;
        a->y = -0x28;
        a->x18->x4 = 0x800040;
        b->x = -0xA0;
        b->y = -0x28;
        for (idx = 0; idx < 16; idx++) {
            scene->x44[idx]->x50 = D_8007FFD0[idx].x - 0x40;
            scene->x44[idx]->x52 = D_8007FFD0[idx].y;
        }
        scene->x84 = -1;
        setSpriteAnimFrame(a, 4, 0);
    }
    for (idx = 0; idx < 16; idx++) {
        scene->x44[idx]->x = -0x78;
        scene->x44[idx]->y = -0x58;
        setSlideOffset(scene->x44[idx], D_80080010[idx]);
        scene->x44[idx]->x54 = nextRandom() & 0x1F;
        resetSpriteState(scene->x44[idx]);
    }
    playAudioCue(scene->x18->x84, 4, 1);
    do {
        cdControl(1, 0, &c);
    } while (!(c.b[0] & 0x80));
    while (scene->x28 != 0) {
        stepScreen(scene);
    }
    return 0;
}

