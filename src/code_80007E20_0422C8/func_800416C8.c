#include "common_local_source_201863463556.h"

typedef struct { s32 unk0; s32 unk4; s16 x; s16 y; } Spr;
typedef struct { void *unk0; char pad4[0x40]; Spr *unk44[3]; s32 unk50, unk54, unk58, unk5C; s16 unk60, unk62, unk64; } Obj;
typedef struct { s16 x, y; } Pos;
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
void func_80003B10(Obj *, s16, s16, s32, void *);
Spr *func_80066100(void *);
extern s32 D_800F31D0[];
extern s32 D_8007F860[];
extern s32 D_8007F904[];
extern Pos D_8007F878[];
void func_800416C8(Obj *arg0) {
    s32 i;

    func_80003B10(arg0, 0, 0, 0, D_800F31D0);
    arg0->unk0 = D_8007F904;
    for (i = 0; i < 3; i++) {
        arg0->unk44[i] = func_80066100(D_8007F860);
        MOVE(arg0->unk44[i], D_8007F878[i].x, D_8007F878[i].y);
        arg0->unk44[i]->unk4 = 0;
    }
    arg0->unk50 = arg0->unk54 = arg0->unk58 = arg0->unk5C = 0;
    arg0->unk60 = arg0->unk62 = 0;
    arg0->unk64 = 0;
}
