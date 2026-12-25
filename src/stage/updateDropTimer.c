#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct O { struct { u8 p[8]; void (*f)(struct O*,s32); void (*g)(struct O*,void*);}*v; } O;
typedef struct { u8 p[0x44]; s16 timer; s16 state; O*parent; s16 animIndex; } Actor; void advanceSpriteAnim(Actor*,O*); void setSpriteAnimFrame(Actor*,s32,s32); extern s16 ballUpdatesPaused; extern s16 D_8007DFD8[];

/* Advances the sprite animation and counts down the drop timer, which resets to 0x180 after each drop and signals the parent at every 0x40 step. */
void updateDropTimer(Actor *actor, O *owner) {
    if (!ballUpdatesPaused) {
        advanceSpriteAnim(actor, owner);
        if (actor->state == 1) actor->timer--;
        if (actor->state == 2) {
            owner->v->g(owner, actor);
            actor->state = 0;
        } else if (actor->timer == 0) {
            owner->v->g(owner, actor);
            actor->timer = 0x180;
            setSpriteAnimFrame(actor, D_8007DFD8[actor->animIndex], 0);
            actor->state = 0;
        }
        if (actor->timer == 0x160 || actor->timer == 0x120 || actor->timer == 0xE0 || actor->timer == 0xA0 || actor->timer == 0x60 || actor->timer == 0x20)
            actor->parent->v->f(actor->parent, 3);
    }
}
