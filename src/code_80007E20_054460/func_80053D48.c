#include "common_local_source_201863463866.h"

typedef struct { s32 unk0, unk4; } Info;
typedef struct { char pad0[0x18]; Info *unk18; char pad1C[0xC]; s16 x, y; char pad2C[8]; s16 unk34; } Spr;
typedef struct { char pad0[0x36]; s16 unk36, unk38; char pad3A[0x21A]; s16 unk254; } P;
typedef struct { char pad0[0x14]; s16 x, y; } Scroll;
typedef struct { s32 unk0; u32 unk4; char pad8[0x20]; s16 unk28; P *unk2C, *unk30; s32 unk34, unk38, unk3C, unk40, unk44; Scroll *unk48; char pad4C[8]; Spr *unk54; s32 unk58; Spr *unk5C, *unk60; } Obj;
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
void func_80048558(s32, s32);
void func_800162D8(s32, s32);
void func_80016FCC(s32, s32);
void func_800212A8(P *, s32);
void func_800259F0(P *, s32);
s32 func_8005CACC(void);
void func_80034518(Spr *, s32);
void func_800344EC(Spr *, s32);
void func_80003C84(Spr *, s32);
void func_8000430C(Spr *, s32, s32);
void func_80053D48(Obj *arg0, s32 arg1) {
    arg0->unk4++;
    if (arg0->unk4 > 0x400) {
        arg0->unk28 = 0;
    }
    if (arg0->unk4 % 6 == 0) {
        MOVE(arg0->unk48, 1, 0);
    }
    func_80048558(arg0->unk40, arg1);
    func_80048558(arg0->unk44, arg1);
    func_800162D8(arg0->unk38, arg1);
    func_80016FCC(arg0->unk3C, arg1);
    func_800212A8(arg0->unk2C, arg1);
    func_800259F0(arg0->unk30, arg1);
    if (arg0->unk2C->unk36 != 0) {
        arg0->unk2C->unk36--;
        arg0->unk30->unk38++;
    }
    if (arg0->unk30->unk36 != 0) {
        arg0->unk30->unk36--;
        arg0->unk2C->unk38++;
    }
    if (arg0->unk54->unk34 == 0) {
        func_80034518(arg0->unk54, func_8005CACC() % 6);
    }
    func_800344EC(arg0->unk54, arg1);
    func_80003C84(arg0->unk5C, arg1);
    func_80003C84(arg0->unk60, arg1);
    if (arg0->unk2C->unk254 == 0x10) {
        func_8000430C(arg0->unk5C, 2, 0);
    }
    if (arg0->unk30->unk254 == 0x10) {
        func_8000430C(arg0->unk60, 2, 0);
        arg0->unk60->x = -0x50;
        arg0->unk60->y = -0x70;
        arg0->unk60->unk18->unk4 = 0x800040;
    }
    if (arg0->unk2C->unk254 == 0) {
        func_8000430C(arg0->unk5C, 0, 0);
    } else {
        arg0->unk2C->unk254--;
    }
    if (arg0->unk30->unk254 == 0) {
        func_8000430C(arg0->unk60, 1, 0);
        arg0->unk60->x = -0xB0;
        arg0->unk60->y = -0x70;
        arg0->unk60->unk18->unk4 = 0x40;
    } else {
        arg0->unk30->unk254--;
    }
}
