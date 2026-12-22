#include "common_local_source_201863463177.h"

typedef struct Spr { struct { char pad0[8]; void (*unk8)(struct Spr *, struct Spr *); char padC[0x18]; void (*unk24)(struct Spr *, s32); } *vt; char pad4[0x14]; struct { char pad0[0x28]; s16 unk28; } *unk18; char pad1C[0xC]; s16 x, y; char pad2C[0x3C]; s32 unk68; } Spr;
typedef struct { s16 unk0; Spr *unk4; s32 unk8; u32 unkC; } Rec;
typedef struct { char pad0[0x18]; struct { char pad0[0x14]; s32 unk14; } *unk18; char pad1C[4]; struct { char pad0[0x52]; s16 unk52[7]; } *unk20; char pad24[0xD0]; u8 unkF4; char padF5[0xEB]; Rec unk1E0[1]; } Obj;
s32 func_8005CACC(void);
typedef struct { Spr *(*create)(s32, Obj *); } Ent;
extern Ent D_8007D91C[];
void func_800222BC(Obj *arg0, Spr *arg1, s16 arg2) {
    s32 x;

    arg0->unk1E0[arg2].unk8 = 0;
    arg0->unk1E0[arg2].unkC = ((func_8005CACC() & 7) + 0x20) << 12;
    arg0->unk1E0[arg2].unk0 = 1;
    arg0->unk1E0[arg2].unk4 = D_8007D91C[arg0->unk20->unk52[func_8005CACC() % 7]].create(arg0->unk18->unk14, arg0);
    arg0->unk1E0[arg2].unk4->unk68 |= 0x100;
    arg0->unk1E0[arg2].unk4->unk18->unk28 = 2;
    arg0->unk1E0[arg2].unk4->vt->unk24(arg0->unk1E0[arg2].unk4, 7);
    arg1->vt->unk8(arg1, arg0->unk1E0[arg2].unk4);
    x = arg2 * 16 + -0x88;
    arg0->unk1E0[arg2].unk4->x = x - arg0->unkF4 / 17 * 72;
    arg0->unk1E0[arg2].unk4->y = (arg0->unk1E0[arg2].unkC >> 13) * 14 - 0x58;
}
