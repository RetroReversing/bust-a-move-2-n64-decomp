#include "common_local_source_201863462951.h"

typedef struct Vt { s32 unk0; void (*unk4)(void *); } Vt;
typedef struct { Vt *vt; } Base;
typedef struct { char pad0[0x28]; Base *unk28, *unk2C; char pad30[0x4C]; s32 unk7C[4]; s32 unk8C[4]; char pad9C[8]; s32 unkA4[2]; char padAC[0xC]; s32 unkB8[2][3]; } Obj;
#define F(p, o) (*(s32 *) ((s8 *) (p) + (o)))
extern s16 D_800AF1EC;
extern s32 D_800B1640;
extern s32 D_800B1644;
void func_80005DF8();
void func_800305C8();
void func_8003252C();
void func_800344CC();
void func_800346AC();
void func_8003576C();
void func_80065B60();
void func_80066798();
void func_8006750C();

void func_800087F0(Obj *arg0) {
    s32 i, j;

    D_800AF1EC = 0;
    arg0->unk2C->vt->unk4(arg0->unk2C);
    arg0->unk28->vt->unk4(arg0->unk28);
    func_8006750C(F(arg0, 0x11C));
    func_8003576C(F(arg0, 0x124));
    func_8003576C(F(arg0, 0x120));
    func_80065B60(F(arg0, 0xDC));
    func_80065B60(F(arg0, 0xE0));
    func_800344CC(F(arg0, 0xE8));
    func_8006750C(F(arg0, 0xE4));
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            func_800346AC(arg0->unkB8[i][j]);
        }
    }
    func_8006750C(F(arg0, 0xD0));
    for (i = 0; i < 4; i++) {
        func_80065B60(arg0->unk7C[i]);
    }
    for (i = 0; i < 4; i++) {
        func_80065B60(arg0->unk8C[i]);
    }
    func_80065B60(F(arg0, 0x9C));
    func_80065B60(F(arg0, 0xA0));
    for (i = 0; i < 2; i++) {
        func_80065B60(arg0->unkA4[i]);
    }
    func_80065B60(F(arg0, 0x74));
    func_80065B60(F(arg0, 0x78));
    func_8003576C(F(arg0, 0x130));
    func_8003576C(F(arg0, 0x134));
    func_8003252C(F(arg0, 0x138));
    func_8003252C(F(arg0, 0x13C));
    func_8003252C(D_800B1640);
    func_8003252C(D_800B1644);
    func_800305C8(F(arg0, 0x38));
    func_80065B60(F(arg0, 0x60));
    func_8003252C(F(arg0, 0x64));
    func_80065B60(F(arg0, 0x54));
    func_80065B60(F(arg0, 0xEC));
    func_8003252C(F(arg0, 0x44));
    func_8003252C(F(arg0, 0x48));
    func_8003252C(F(arg0, 0x4C));
    func_8003252C(F(arg0, 0x50));
    func_8003252C(F(arg0, 0x128));
    func_80065B60(F(arg0, 0x12C));
    func_80066798(F(arg0, 0x40));
    func_80005DF8(arg0);
}
