#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Spr { struct { char pad0[8]; void (*unk8)(struct Spr *, struct Spr *); char padC[0x18]; void (*unk24)(struct Spr *, s32); } *vt; char pad4[0x14]; struct { char pad0[0x28]; s16 unk28; } *unk18; char pad1C[0xC]; s16 x, y; char pad2C[0x3C]; s32 unk68; } Spr;
typedef struct { s16 unk0; Spr *unk4; s32 unk8; u32 unkC; } Rec;
typedef struct { char pad0[0x18]; struct { char pad0[0x14]; s32 unk14; } *unk18; char pad1C[4]; struct { char pad0[0x52]; s16 unk52[7]; } *unk20; char pad24[0xD0]; u8 unkF4; char padF5[0xEB]; Rec unk1E0[1]; } Obj;
s32 nextRandom(void);
typedef struct { Spr *(*create)(s32, Obj *); } Ent;
extern Ent sSpriteFactories[];

/* Spawns a random sprite from sSpriteFactories into a record slot of obj, links it under parent and places it on screen. */
void spawnSlotSprite(Obj *obj, Spr *parent, s16 slot) {
    s32 posX;

    obj->unk1E0[slot].unk8 = 0;
    obj->unk1E0[slot].unkC = ((nextRandom() & 7) + 0x20) << 12;
    obj->unk1E0[slot].unk0 = 1;
    obj->unk1E0[slot].unk4 = sSpriteFactories[obj->unk20->unk52[nextRandom() % 7]].create(obj->unk18->unk14, obj);
    obj->unk1E0[slot].unk4->unk68 |= 0x100;
    obj->unk1E0[slot].unk4->unk18->unk28 = 2;
    obj->unk1E0[slot].unk4->vt->unk24(obj->unk1E0[slot].unk4, 7);
    parent->vt->unk8(parent, obj->unk1E0[slot].unk4);
    posX = slot * 16 + -0x88;
    obj->unk1E0[slot].unk4->x = posX - obj->unkF4 / 17 * 72;
    obj->unk1E0[slot].unk4->y = (obj->unk1E0[slot].unkC >> 13) * 14 - 0x58;
}

