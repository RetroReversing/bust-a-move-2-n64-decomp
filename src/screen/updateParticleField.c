#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef union { s32 w; struct { s16 hi; u16 lo; } h; } Fx;
typedef struct { u8 p0[8]; s16 x8, xA; } Spr;
typedef struct { u8 p0[4]; s32 x4; } Anim;
typedef struct { u8 p0[4]; Anim *x4; } AnimSet;
typedef struct { u8 p0[0x1C]; AnimSet *x1C; u8 p20[8]; s16 x28, x2A; u8 p2C[8]; s16 x34; } Act;
typedef struct { Fx x, y; } Pair;
typedef struct {
    s32 x0, x4;
    u8 p8[0x24];
    Spr *a[128];
    Act *b[8];
    s32 c[128];
    Fx d[128];
    Pair vel[8];
    Pair pos[8];
} T;
s32 nextRandom(void);
s32 lookupSinTable(s32);
void setSpriteAnimFrame(Act *, s32, s32);
void advanceSpriteAnim(Act *, s32);

/* Advances the particle field one frame: sine-swayed sprites fall and wrap at the bottom, and 8 actors move and bounce inside a fixed range. */ void updateParticleField(T *field, s32 arg1) {
    s32 i;
    s32 sway;
    Act *actor;
    AnimSet *animSet;

    field->x4++;
    for (i = 0; i < 128; i++) {
        field->d[i].w += field->c[i];
        sway = lookupSinTable((field->x4 + nextRandom()) << 5);
        field->a[i]->x8 += sway / 2048;
        field->a[i]->xA += (field->d[i].w >> 16);
        field->d[i].w = field->d[i].h.lo;
        if (field->a[i]->xA >= 0x8D) {
            field->a[i]->xA = -0x8C;
            field->c[i] = ((nextRandom() & 0x3F) + 0x18) << 11;
        }
    }
    for (i = 0; i < 8; i++) {
        actor = field->b[i];
        if (actor->x34 == 0 && (animSet = actor->x1C) != NULL) {
            setSpriteAnimFrame(field->b[i], nextRandom() % animSet->x4->x4, 0);
        }
        advanceSpriteAnim(field->b[i], arg1);
        field->b[i]->x28 = (field->pos[i].x.w >> 16) - 0x80;
        field->b[i]->x2A = (field->pos[i].y.w >> 16) - 0x80;
        field->pos[i].x.w += field->vel[i].x.w;
        field->pos[i].y.w += field->vel[i].y.w;
        if ((field->pos[i].x.h.hi < 0 ? -field->pos[i].x.h.hi : field->pos[i].x.h.hi) > 0x68) {
            field->vel[i].x.w = -field->vel[i].x.w;
        }
        if ((field->pos[i].y.h.hi - 16 < 0 ? -(field->pos[i].y.h.hi - 16) : field->pos[i].y.h.hi - 16) > 0x68) {
            field->vel[i].y.w = -field->vel[i].y.w;
        }
    }
}

