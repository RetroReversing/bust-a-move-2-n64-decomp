#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } Pair;
extern s16 ballUpdatesPaused;
extern Pair D_8007E118[];
extern s16 D_8007E13C[];

typedef struct {
    u8 pad0[0x14];
    u16 x;
    u16 y;
} Spr;

typedef struct {
    s32 pad0;
    s32 counter;
    u8 pad8[0x10];
    Spr *spr;
    u8 pad1C[0x34];
    s16 frame;
    s16 mode;
} Obj;

/* Moves the sprite along the offset path table: steps through it by frame in mode 0, otherwise cycles the 8-entry index table. Does nothing while ballUpdatesPaused is set. */
void updateSpritePathAnim(Obj *obj) {
    s32 step;

    if (ballUpdatesPaused == 0) {
        step = ++obj->counter;
        if (obj->mode != 0 || obj->frame >= 8) {
            obj->spr->x = D_8007E118[D_8007E13C[step % 8]].x;
            obj->spr->y = D_8007E118[D_8007E13C[step % 8]].y;
        } else {
            obj->spr->x = D_8007E118[obj->frame].x;
            obj->spr->y = D_8007E118[obj->frame].y;
        }
    }
}
