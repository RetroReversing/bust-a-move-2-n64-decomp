#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Spr;
typedef struct { char pad0[0x18]; Spr *unk18; char pad1C[0xC]; s16 x; s16 y; char pad2C[0x1C]; s16 unk48; s16 unk4A; s16 unk4C; s16 unk4E; s16 unk50; } Obj;
extern s16 D_8007EAB0[];
static inline void setPos(Obj *o, s16 x, s16 y) { o->x = x; o->y = y; }
void func_80036D00(Obj *arg0) {
    setPos(arg0, D_8007EAB0[arg0->unk48], -0xF);
    if (arg0->unk4A == 0) {
        arg0->unk18->unk4 = 0x800040;
        arg0->unk4E = -0x28;
        arg0->unk50 = 1;
    } else {
        arg0->unk18->unk4 = 0x40;
        arg0->unk4E = 0x28;
        arg0->unk50 = -1;
    }
}

