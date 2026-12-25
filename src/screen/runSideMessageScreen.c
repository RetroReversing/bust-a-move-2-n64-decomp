#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    s32 u4;
} Spr46C4C;

typedef struct {
    u8 pad0[0x18];
    Spr46C4C *spr;
    u8 pad1C[0xC];
    s16 u28;
    s16 u2A;
} Actor46C4C;

typedef struct {
    s32 a;
    s32 b;
} Pair46C4C;

typedef struct {
    u8 pad0[0x84];
    void *u84;
} Res46C4C;

typedef struct {
    u8 pad0[0x4];
    s32 u4;
    u8 pad8[0x10];
    Res46C4C *u18;
    u8 pad1C[0xC];
    s16 u28;
    u8 pad2A[0x6];
    Actor46C4C *u30;
    Actor46C4C *u34;
    u8 pad38[0xC];
    Actor46C4C *u44;
    u8 pad48[0x44];
    s32 u8C;
    s32 u90;
    s32 u94;
    s32 u98;
    Pair46C4C u9C[16];
    u8 pad11C[0x80];
    s16 u19C;
} Obj46C4C;

void enableSpriteDraw(void);
void setSpriteAnimFrame(Actor46C4C *arg0, s32 arg1, s32 arg2);
void playAudioCue(void *arg0, s32 arg1, s32 arg2);
void cdControl(s32 arg0, s32 arg1, u8 *arg2);
void stepScreen(Obj46C4C *arg0);

/* Sets up the message screen for one of two side layouts, waits for the CD and plays the cue, then runs the screen until its state clears. */ s32 runSideMessageScreen(Obj46C4C *obj, s32 side) {
    Actor46C4C *a;
    Actor46C4C *b;
    s32 i;
    u8 pad[8];

    enableSpriteDraw();
    a = obj->u30;
    b = obj->u34;
    obj->u28 = 1;
    obj->u4 = 0;
    if (side == 1) {
        a->u28 = -0x152;
        a->u2A = -0x28;
        a->spr->u4 = 0x40;
        b->u28 = 0x80;
        b->u2A = -0x48;
        b->spr->u4 = 0x40;
        obj->u8C = 0x800000;
        obj->u90 = 0xFFB80000;
        obj->u94 = 0xFFFE6000;
        obj->u98 = 0xFFFC0000;
        obj->u44->u28 = 0x80;
        obj->u44->u2A = -0x2C;
        for (i = 0; i < 16; i++) {
            obj->u9C[i].a = 0xFFD00000;
            obj->u9C[i].b = 0xFFE00000;
        }
        obj->u19C = 1;
        setSpriteAnimFrame(a, 0, 0);
    } else {
        a->u28 = 0x52;
        a->u2A = -0x28;
        a->spr->u4 = 0x800040;
        b->u28 = -0x180;
        b->u2A = -0x48;
        b->spr->u4 = 0x800040;
        obj->u8C = 0xFE800000;
        obj->u90 = 0xFFB80000;
        obj->u94 = 0x1A000;
        obj->u98 = 0xFFFC0000;
        obj->u44->u28 = -0x180;
        obj->u44->u2A = -0x2C;
        for (i = 0; i < 16; i++) {
            obj->u9C[i].a = 0xFF300000;
            obj->u9C[i].b = 0xFFE00000;
        }
        obj->u19C = -1;
        setSpriteAnimFrame(a, 6, 0);
    }
    playAudioCue(obj->u18->u84, 4, 1);
    do {
        cdControl(1, 0, pad);
    } while (!(pad[0] & 0x80));
    while (obj->u28 != 0) {
        stepScreen(obj);
    }
    return 0;
}

