#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p[0x28]; s16 x, y; } Sprite;
typedef struct { s32 unk0; u32 timer; u8 p[0x20]; s16 state; s16 unk2A; s32 unk2C; s32 unk30; Sprite *leftSprite; Sprite *rightSprite; } Screen;
typedef struct { u8 p[0x28]; Sprite *sprite; } Req;
s32 stepScreen(Screen *);
void initDropSprite(Sprite *, s32);
void linkObjects(Screen *, Sprite *);
void unlinkObjects(Screen *, Sprite *);

/* Slides the two panels in from the sides on the first call, steps the screen each frame, and unlinks it when done; returns 1 once finished. */
s32 updateScreenSlide(Screen *screen, Req *req) {
    s32 done = 0;

    if (screen->state == 1) {
        screen->timer = 0;
        screen->state = 2;
        screen->leftSprite = req->sprite;
        linkObjects(screen, screen->leftSprite);
        screen->leftSprite->x = -0x158;
        screen->leftSprite->y = -0x20;
        screen->rightSprite->x = 0x58;
        screen->rightSprite->y = -0x20;
        initDropSprite(screen->rightSprite, 0);
    }
    stepScreen(screen);
    if (screen->state == 0) {
        unlinkObjects(screen, screen->leftSprite);
        done = 1;
    }
    return done;
}

