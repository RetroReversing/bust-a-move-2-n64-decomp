#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to initStreamedActor (matched), with its names changed by decompdecomp */
typedef struct { char pad0[4]; s32 unk4; } Sprite;
typedef struct { void *unk0; char pad4[0x14]; Sprite *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14]; s32 unk40; s16 unk44; } Actor;
s32 initSpriteObject();
s32 setIndexedSpriteFrame();
s32 releaseHandleStub();
s32 allocMenuScaleObject();
s32 cdStreamUpdate();
extern s16 D_8007D630[];
extern char D_8007D6C4[];
extern s32 D_800EF348;
extern char D_800F3200[];

/* Initializes a sprite object for the given index: sets its sprite table and state, and waits for a setup routine to finish. */ void initIndexedSpriteObject(Actor *obj, s32 index, s32 arg2) {
    initSpriteObject(obj, 0, 0, 0, D_800F3200);
    obj->unk0 = D_8007D6C4;
    if (arg2 == 0) {
        obj->unk18->unk4 = 0x800040;
    }
    {
        obj->unk28 = D_8007D630[index];
        obj->unk2A = -0xF;
        setIndexedSpriteFrame(obj, 0);
        obj->unk40 = allocMenuScaleObject(D_800F3200 + 0x5B8, D_800F3200 + 0x600);
        while (cdStreamUpdate(obj->unk40, D_800F3200 + 0x5B8, D_800F3200 + 0x600) != 0) {
            releaseHandleStub(D_800EF348);
        }
    }
    obj->unk44 = index;
}

