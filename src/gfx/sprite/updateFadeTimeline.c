#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s16 x;
    s16 y;
    u8 r;
    u8 g;
    u8 b;
} Spr;

typedef struct {
    u8 pad0[0x18];
    Spr *spr;
} Child;

typedef struct {
    u8 pad0[4];
    s32 timer;
    u8 pad8[0x20];
    s16 state;
    u8 pad2A[2];
    Spr *x2C;
    Spr *x30;
    Child *x34[16];
} Obj;

static inline void movePos(Spr *s, s32 dx, s32 dy) {
    s->x += dx;
    s->y += dy;
}

/* Advances the object's fade timeline: state 2 brightens the frame and child sprites, state 3 brightens the main sprite, state 4 fades it out, and the state wraps to 0 when done. Also drifts the main sprite down once fading. */ void updateFadeTimeline(Obj *obj) {
    s32 elapsed;
    s32 level;
    u32 i;

    obj->timer++;
    switch (obj->state) {
    case 2:
        elapsed = obj->timer;
        level = elapsed * 2 > 0x80 ? 0x80 : elapsed * 2;
        obj->x30->r = level;
        obj->x30->g = level;
        obj->x30->b = level;
        for (i = 0; i < 16; i++) {
            obj->x34[i]->spr->r = level;
            obj->x34[i]->spr->g = level;
            obj->x34[i]->spr->b = level;
        }
        if (elapsed >= 0x21C) {
            obj->state = 3;
        }
        break;
    case 3:
        elapsed = obj->timer - 0x21C;
        level = elapsed * 2 > 0x80 ? 0x80 : elapsed * 2;
        obj->x2C->r = level;
        obj->x2C->g = level;
        obj->x2C->b = level;
        if (elapsed >= 0x2BC) {
            obj->state = 4;
        }
        break;
    case 4:
        elapsed = obj->timer - 0x4D8;
        level = 0x80 - elapsed * 2;
        if (level < 0) {
            level = 0;
        }
        obj->x2C->r = level;
        obj->x2C->g = level;
        obj->x2C->b = level;
        obj->x30->r = level;
        obj->x30->g = level;
        obj->x30->b = level;
        if (elapsed >= 0xA0) {
            obj->state = 0;
        }
        break;
    }
    if (obj->state >= 3 && (elapsed & 3) == 0) {
        obj->x2C->x += 0; obj->x2C->y += 1;
    }
}

