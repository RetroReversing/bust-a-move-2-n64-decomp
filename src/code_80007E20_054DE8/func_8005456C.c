#include "common_local_source_201863463872.h"

typedef struct Vt { char pad0[0x24]; void (*unk24)(void *, s32); } Vt;
typedef struct { Vt *vt; } Base;
typedef struct { char pad0[0x2C]; s16 unk2C; char pad2E[0xC0]; s16 unkEE; } A;
typedef struct { char pad0[0x48]; s16 unk48; char pad4A[0x46]; Base *unk90; } B;
typedef struct { char pad0[0x14]; s16 x, y; } C;
typedef struct { s32 unk0; u32 unk4; char pad8[0x20]; s16 unk28; A *unk2C; char pad30[4]; B *unk34; char pad38[0x24]; C *unk5C; char pad60[0xE]; s16 unk6E; s16 unk70; } Obj;
typedef struct { s16 unk0, unk2; } Step;
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
extern Step D_800AE040[];
extern s32 D_800AE0F0[];
void func_8002A2D4(A *);
void func_800162D8(B *, s32);
void func_800546E4(Obj *, s32);
void func_800165E8(B *, s32);
void func_8005456C(Obj *arg0, s32 arg1) {
    s32 v;

    arg0->unk4++;
    func_8002A2D4(arg0->unk2C);
    arg0->unk2C->unk2C = 7;
    if (arg0->unk2C->unkEE == 1) {
        arg0->unk2C->unkEE = 0x63;
        arg0->unk34->unk90->vt->unk24(arg0->unk34->unk90, 8);
        arg0->unk34->unk48 = 4;
    }
    func_800162D8(arg0->unk34, arg1);
    if (D_800AE040[arg0->unk6E].unk0 >= 0) {
        v = D_800AE0F0[D_800AE040[arg0->unk6E].unk0] | 0x10000;
        func_800546E4(arg0, v);
        func_800165E8(arg0->unk34, v);
        arg0->unk70++;
        if (D_800AE040[arg0->unk6E].unk2 < arg0->unk70) {
            arg0->unk6E++;
            arg0->unk70 = 0;
        }
    } else {
        arg0->unk28 = 0;
    }
    if (arg0->unk4 % 6 == 0) {
        MOVE(arg0->unk5C, 1, 0);
    }
}
