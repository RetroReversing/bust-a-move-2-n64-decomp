#include "common_local_source_201863463320.h"

typedef struct { s16 x; s16 y; } Vec2s;
typedef struct { u8 pad0[0xA]; u16 unkA; u8 padC[3]; u8 unkF; s16 unk10; s16 unk12; u8 r; u8 g; u8 b; u8 pad17[3]; s16 unk1A; } Spr;
typedef struct { void *vt; Spr spr; } Obj;
extern u8 D_8007DF40[];
extern Vec2s D_8007DF50[];
void func_8003221C(Obj *, s16, s16, s16, s32);

void func_8003279C(Obj *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s16 arg5) {
    Spr *spr;
    func_8003221C(arg0, arg1, arg2, arg3, arg4);
    arg0->vt = D_8007DF40;
    spr = &arg0->spr;
    spr->unkA = 0x10;
    spr->unkF = 0x18;
    spr->r = spr->g = spr->b = 0x80;
    spr->unk1A = spr->unkA >> 1;
    spr->unk10 = D_8007DF50[arg5].x;
    spr->unk12 = D_8007DF50[arg5].y;
}
