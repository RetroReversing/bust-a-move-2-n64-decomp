#include "common_local_source_201863463506.h"

typedef struct { char pad0[0x18]; u8 r, g, b; } Spr;
typedef struct { void *unk0; char pad4[0x24]; s16 unk28; char pad2A[0xA]; Spr *unk34[11]; } Obj;
typedef struct { s16 x, y; } Pos;
void func_8003CF50(Obj *);
Spr *func_800323E0(s16, s16, s16, s32);
extern s32 D_8007F528[];
extern s32 D_8007F4D0[11];
extern Pos D_8007F4FC[11];
void func_8003D0F0(Obj *arg0) {
    u32 i;

    func_8003CF50(arg0);
    arg0->unk0 = D_8007F528;
    for (i = 0; i < 11; i++) {
        arg0->unk34[i] = func_800323E0(D_8007F4FC[i].x, D_8007F4FC[i].y, 0, D_8007F4D0[i]);
        arg0->unk34[i]->r = 0;
        arg0->unk34[i]->g = 0;
        arg0->unk34[i]->b = 0;
    }
    arg0->unk28 = 1;
}
