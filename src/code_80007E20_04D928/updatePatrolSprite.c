#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 x0, x4; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; s32 x1C; u8 p20[8]; s16 x, y; u8 p2C[8]; s16 x34; u8 p36[0xA]; s16 x40, x42; } Obj;
static inline void getPos(Obj *p, s16 *x, s16 *y) { *x = p->x; *y = p->y; }
static inline void setPos(Obj *p, s16 x, s16 y) { p->x = x; p->y = y; }
void advanceSpriteAnim(Obj *, Obj *);
Obj *createBounceSprite(s32, s16);
void setSpriteAnimFrame(Obj *, s32, void *);
void linkObjects(Obj *, Obj *);
s32 nextRandom(void);
extern u8 D_80080AD0[];
/* Moves the sprite back and forth across the screen, turning at the edges, and occasionally spawns a child sprite when it is on screen. */ void updatePatrolSprite(Obj *p, Obj *r) {
    s16 x, y;
    Obj *n;

    advanceSpriteAnim(p, r);
    switch (p->x42) {
    case 0:
        p->x += p->x40;
        p->y += 0;
        getPos(p, &x, &y);
        if (x < -0x148) {
            x = -0x290 - x;
            p->x40 = ~p->x40 + 1;
            p->x18->x4 = 0x800000;
        } else if (x > 0x48) {
            x = 0x90 - x;
            p->x40 = ~p->x40 + 1;
            p->x18->x4 = 0;
        }
        setPos(p, x, y);
    case 1:
        if (p->x34 == 0) {
            getPos(p, &x, &y);
            if (p->x42 == 1) {
                n = createBounceSprite(p->x1C, p->x40);
setPos(n, x + (p->x40 << 3), y);
                setSpriteAnimFrame(n, 0xE, D_80080AD0);
                linkObjects(r, n);
            }
            if ((nextRandom() & 0xF) == 0 && x >= -0xFF && x < 0) {
                p->x42 = 1;
                setSpriteAnimFrame(p, 0xD, 0);
            } else {
                p->x42 = 0;
                setSpriteAnimFrame(p, 0xC, 0);
            }
        }
        break;
    }
}

