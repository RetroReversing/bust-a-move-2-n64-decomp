#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }

typedef struct { s32 x, y; } Vec;
typedef struct { s32 unk0, unk4; char pad8[0x14]; s32 unk1C; char pad20[8]; Pos pos; char pad2C[8]; s16 unk34; char pad36[0xA]; Vec unk40; Vec unk48; s16 unk50; } Obj;
void advanceSpriteAnim(Obj *);
void clearBallLinks(Obj *);
void setSpriteAnimFrame(Obj *, s32, void *);
extern s16 ballUpdatesPaused;
extern Pos D_8007E2D8[];
static inline void setv(Vec *p, s32 x, s32 y) { p->x = x; p->y = y; }

/* Per-frame ball update: when idle it resets and clears its links; otherwise it moves by its velocity, damps vertical speed, clamps to the next waypoint and flips the sprite when it reverses direction. */ void updateBallMotion(Obj *ball) {
    Pos p;
    s32 waypointDir;
    s16 x, y;

    if (ballUpdatesPaused == 0) {
        advanceSpriteAnim(ball);
        switch (ball->unk34) {
        case 0:
            ball->unk1C = 0;
            clearBallLinks(ball);
            ball->unk50 = -1;
            break;
        case 1:
            setv(&ball->unk40, ball->unk40.x + ball->unk48.x, ball->unk40.y + ball->unk48.y);
            set(&ball->pos, ball->pos.x + (ball->unk40.x >> 16), ball->pos.y + (ball->unk40.y >> 16));
            ball->unk40.x &= 0xFFFF;
            ball->unk40.y &= 0xFFFF;
            x = ball->pos.x;
            { s32 d = ball->unk48.y;
            y = ball->pos.y;
            set(&p, x, y);
            ball->unk48.y = d - d / 5; }
            if (D_8007E2D8[ball->unk50].y + 4 < y) {
                ball->unk48.y = 0;
            }
            waypointDir = (D_8007E2D8[ball->unk50].x - p.x < 0) ? -1 : 1;
            if ((ball->unk48.x < 0 ? -1 : 1) != waypointDir) {
                setSpriteAnimFrame(ball, 1, 0);
            }
            break;
        }
    }
}

