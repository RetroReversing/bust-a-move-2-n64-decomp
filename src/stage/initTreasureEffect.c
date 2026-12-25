#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char unk0[0x18]; } Rec;
typedef struct { char unk0[0x16]; } Rec2;
typedef struct { s32 unk0, unk4; } Spr;
typedef struct { void *unk0; char pad4[0x28]; void *unk2C; char pad30[0x14]; s32 unk44; void *unk48; void *unk4C[24]; void *unkAC; Spr *unkB0; void *unkB4; Spr *unkB8; Spr *unkBC; } Obj;
typedef struct { s32 x, y, z, w; } Vec;
void initStreamedObject(Obj *, s32, Rec *, Rec *);
void *createTextObject(s16, s16, s16, void *);
s32 nextRandom(void);
void *createDefaultSpriteObjectWithParams(void *, Vec *);
void linkObjects(Obj *, void *);
void *createSpriteChild(void *);
Spr *createDescSprite(void *);
Spr *createSpriteFromDesc(void *);
extern Rec D_800F3410[];
extern u8 treasureFoundText[];
extern s32 D_800800E4[];
extern Rec2 D_800800A0[];
extern Rec2 D_800800B8[];
/* Sets up a treasure effect object: spawns 24 particles with random velocities, alternating left and right, and creates its sprites. */ void initTreasureEffect(Obj *effect, s32 id, s32 state) {
    s32 i;
    void *particlePool;

    initStreamedObject(effect, id, D_800F3410, &D_800F3410[-97]);
    effect->unk0 = D_800800E4;
    effect->unk44 = state;
    effect->unk48 = createTextObject(0, 0, 0, treasureFoundText);
    particlePool = effect->unk2C;
    for (i = 0; i < 24; i++) {
        Vec velocity;

        velocity.x = ((nextRandom() & 0x1F) + 8) << 12;
        velocity.y = -((nextRandom() & 0x1F) + 8) << 11;
        if (i & 1) {
            velocity.x = -velocity.x;
        }
        effect->unk4C[i] = createDefaultSpriteObjectWithParams(particlePool, &velocity);
        linkObjects(effect, effect->unk4C[i]);
    }
    effect->unkAC = createSpriteChild(particlePool);
    effect->unkB0 = createDescSprite(D_800800A0);
    effect->unkB0->unk4 = 0;
    effect->unkB4 = createSpriteChild(particlePool);
    effect->unkB8 = createSpriteFromDesc(&D_800800B8[0]);
    effect->unkB8->unk4 = 0x1000000;
    effect->unkBC = createSpriteFromDesc(&D_800800B8[1]);
    effect->unkBC->unk4 = 0x1000000;
}

