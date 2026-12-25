#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 a,b,x8,xC; } S;
typedef struct { s32 v,t; u8 p[0x10]; S*x18; u8 q[0xC]; s16 x28,x2A; s32 x2C,x30,x34,x38; s16 x3C,x3E,x40,x42; } P;
s32 stepScreen(P*); void renderStringBlock(s32,s32,s32); void linkObjects(s32,P*); void unlinkObjects(s32,P*); extern s32 stringBlockOffsets[]; extern s16 stringBlockSizes[];

/* Shows text block textIdx on a screen, links its objects, steps the screen until it finishes, unlinks them, and returns the screen's result. */
s32 runStringScreen(P *screen, s16 textIdx, s16 kind) {
    screen->x28 = 1;
    screen->t = 0;
    renderStringBlock(screen->x2C, stringBlockOffsets[textIdx], stringBlockSizes[textIdx]);
    screen->x3C = kind;
    screen->x3E = textIdx;
    screen->x40 = 0;
    screen->x42 = 0;
    screen->x34 = screen->x38 = -1;
    linkObjects(screen->x18->x8, screen);
    linkObjects(screen->x18->xC, screen);
    while (screen->x28) {
        stepScreen(screen);
    }
    unlinkObjects(screen->x18->x8, screen);
    unlinkObjects(screen->x18->xC, screen);
    return screen->x40;
}
