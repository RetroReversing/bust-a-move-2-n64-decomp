#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p[0x28]; s16 x,y; } S;
typedef struct { s32 v; u32 t; u8 p[0x20]; s16 x28,x2A; s32 x2C,x30; S*x34; S*x38; } P;
typedef struct { u8 p[0x28]; S*x28; } Q;
s32 stepScreen(P*); void setSpriteAnimStep(S*,s32); void linkObjects(P*,S*); void unlinkObjects(P*,S*);

/* Runs one frame of a screen item. On the first frame it links the owner's item to the screen and parks it at (-0xA0, -0x20). Steps the screen; when its state reaches 0 it unlinks the item and returns 1. */
s32 updateScreenItem(P *screen, Q *owner) {
    s32 done = 0;
    if (screen->x28 == 1) {
        screen->x34 = owner->x28;
        linkObjects(screen, screen->x34);
        screen->x34->x = -0xA0;
        screen->x34->y = -0x20;
        setSpriteAnimStep(screen->x34, 0);
        screen->t = 0;
        screen->x28 = 2;
    }
    stepScreen(screen);
    if (screen->x28 == 0) {
        unlinkObjects(screen, screen->x34);
        done = 1;
    }
    return done;
}
