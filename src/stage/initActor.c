#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct ActorOwner ActorOwner;
struct OwnerVT { void *unk0, *unk4; void (*attachSprite)(ActorOwner *, void *); };
struct ActorOwner { struct OwnerVT *vt; u8 pad04[0x14]; void *data; };
typedef struct { u8 pad0[0x28]; s16 x, y; u8 pad2C[0x28]; s16 visible; } SpriteItem;
typedef struct { u8 pad0[0x9C]; s16 animVariant; s16 hideSprite; } ActorState;
typedef struct Actor { void *vt; u8 pad04[0x40]; ActorState *state; u8 pad48[0x2C]; SpriteItem *sprite; s16 unk78, unk7A; s32 unk7C; void *anim; s32 unk84, unk88, unk8C; void *shape; } Actor;

void initPooledObject(Actor *, void *, s32, s32);
SpriteItem *createDiagonalSprite(void *, s32);
extern u16 actorSideX[];
extern void *(*actorShapeMakers[])(s32, s32);
extern void *(*actorAnimMakers[])(s32);
extern u8 actorVtable[];

/* Sets up a game actor: picks its shape and animation by kind and side, attaches its sprite to the owner and positions it. */
void initActor(Actor *actor, ActorOwner *owner, s32 kind, s32 side, s32 arg4) {
    s16 variant = 0;

    initPooledObject(actor, owner->data, side, arg4);
    actor->vt = actorVtable; actor->unk84 = 0; actor->unk88 = 0;
    if (kind == 0xC) variant = actor->state->animVariant == 1;
    actor->anim = actorAnimMakers[variant](side);
    actor->shape = actorShapeMakers[kind](side, 0);
    actor->sprite = createDiagonalSprite(actor->anim, arg4);
    owner->vt->attachSprite(owner, actor->sprite);
    actor->sprite->x = actorSideX[side] - 4; actor->sprite->y = 0x4C;
    if (actor->state->hideSprite) actor->sprite->visible = 0; else actor->sprite->visible = 1;
    actor->unk7A = 0; actor->unk8C = 0;
}

