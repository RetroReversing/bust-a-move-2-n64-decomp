#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK destroyObjectLinks(void *);                      /* extern */
M2C_UNK destroyObjectWithBlocks(s32);                         /* extern */
M2C_UNK freeSpriteObject(s32);                         /* extern */
M2C_UNK releaseObject(s32);                         /* extern */
M2C_UNK freeGameBlock(s32);                         /* extern */
M2C_UNK freeObjectBlock(s32);                         /* extern */
extern s16 stickScaleEnableMask;
extern s32 D_800B1634;
extern s32 D_800B1638;

/* Frees the sprite objects, child resources and sound handles owned by an actor, clears the stick scale mask and then calls destroyObjectLinks on the actor. */ void releaseActorResources(void *actor) {
    void **owner;

    owner = M2C_FIELD(actor, void ***, 0x28);
    M2C_FIELD(*owner, M2C_UNK (**)(void **), 4)(owner);
    releaseObject(M2C_FIELD(actor, s32 *, 0x7C));
    releaseObject(M2C_FIELD(actor, s32 *, 0x80));
    freeSpriteObject(M2C_FIELD(actor, s32 *, 0x84));
    freeSpriteObject(M2C_FIELD(actor, s32 *, 0x88));
    destroyObjectWithBlocks(M2C_FIELD(actor, s32 *, 0x38));
    freeGameBlock(M2C_FIELD(actor, s32 *, 0x60));
    freeSpriteObject(M2C_FIELD(actor, s32 *, 0x64));
    freeGameBlock(M2C_FIELD(actor, s32 *, 0x54));
    freeSpriteObject(M2C_FIELD(actor, s32 *, 0x44));
    freeSpriteObject(M2C_FIELD(actor, s32 *, 0x48));
    freeSpriteObject(M2C_FIELD(actor, s32 *, 0x4C));
    freeSpriteObject(M2C_FIELD(actor, s32 *, 0x50));
    freeSpriteObject(M2C_FIELD(actor, s32 *, 0x90));
    freeSpriteObject(D_800B1638);
    freeSpriteObject(D_800B1634);
    freeSpriteObject(M2C_FIELD(actor, s32 *, 0x74));
    freeGameBlock(M2C_FIELD(actor, s32 *, 0x78));
    freeObjectBlock(M2C_FIELD(actor, s32 *, 0x40));
    stickScaleEnableMask = 0;
    destroyObjectLinks(actor);
}

