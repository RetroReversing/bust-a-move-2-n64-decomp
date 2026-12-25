#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setSpriteAnimFrame(void *, s32, void *);
extern s32 fireButtonMasks[];
extern u8 D_80081100[];
typedef struct { u8 pad[0x18]; u8 unk18, unk19, unk1A; } SpriteDraw;
typedef struct { void *vtbl; u8 pad4[0x14]; SpriteDraw *sprite; s32 animFrame; u8 pad20[8]; s16 x, y; u8 pad2C[0x1A]; s16 unk46; s32 unk48; } SpriteObj;
typedef struct { void *vtbl; s32 timer; u8 pad8[0x20]; s16 state; u8 pad2A[0xE]; SpriteObj *child; } ActorObj;

/* Moves an actor from state 2 to 3 when the fire button (or bit 0x1000) is pressed: resets its timer, places its child sprite at (0x24, 0x40) and plays animation 0x1C. */
void handleFirePress(ActorObj *actor, s32 playerInput) {
    if ((playerInput & (fireButtonMasks[playerInput >> 0x10] | 0x1000)) && actor->state == 2) {
        actor->state = 3;
        actor->timer = 0;
        actor->child->x = 0x24;
        actor->child->y = 0x40;
        setSpriteAnimFrame(actor->child, 0x1C, &D_80081100);
        actor->child->sprite->unk18 = 0;
        actor->child->sprite->unk19 = 0;
        actor->child->sprite->unk1A = 0;
    }
}
