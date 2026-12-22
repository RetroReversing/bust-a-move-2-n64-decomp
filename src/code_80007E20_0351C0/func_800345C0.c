#include "common_local_source_201863463357.h"

typedef struct { void *unk0; char pad4[0x14]; void *unk18; s32 unk1C; char pad20[8]; s16 x; s16 y; char pad2C[0x1A]; s16 unk46; s32 unk48; s16 unk4C; } Obj;
void func_80003B10(Obj *, s16, s16, s32, s32);
void *func_80066250(void *);
void func_8003468C(Obj *);
extern s16 D_8007E230[][3];
extern s32 D_8007E23C[];
extern s32 D_8007E254[];
static inline void setPos(Obj *o, s16 x, s16 y) { o->x = x; o->y = y; }
void func_800345C0(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80003B10(arg0, -0x50, 0x41, 0, 0);
    arg0->unk1C = arg1;
    arg0->unk48 = arg2;
    arg0->unk0 = D_8007E254;
    arg0->unk46 = 0;
    arg0->unk4C = arg3;
    arg0->unk18 = func_80066250(D_8007E23C);
    func_8003468C(arg0);
    setPos(arg0, D_8007E230[arg3][arg4], -0x6F);
}
