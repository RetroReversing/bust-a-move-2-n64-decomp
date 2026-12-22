#include "common_local_source_201863463797.h"

typedef struct { char pad0[0x20]; s16 x, y; } Spr;
typedef struct { char pad0[0x18]; Spr *unk18; char pad1C[0xC]; s16 x, y, sx, sy; char pad30[0x10]; s32 unk40; s16 unk44; } Obj;
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
void func_80003C84(Obj *);
static inline void GetPos(Obj *o, s32 *x, s32 *y) { *x = o->x; *y = o->y; }
void func_8004EC38(Obj *arg0) {
    s32 x, y;
    s32 v;

    func_80003C84(arg0);
    if (--arg0->unk44 < 0 && arg0->unk44 >= -0x1D) {
        if (arg0->unk44 & 1) {
            MOVE(arg0, -2, 0);
        } else {
            MOVE(arg0, 2, 0);
        }
    } else if (arg0->unk44 < -0x1E) {
        GetPos(arg0, &x, &y);
        v = -x;
        arg0->unk40 += (s16) v << 8;
        MOVE(arg0, arg0->unk40 >> 16, -1);
        arg0->unk40 &= 0xFFFF;
        arg0->sx -= 8;
        arg0->sy -= 8;
        MOVE(arg0->unk18, -8, -8);
    }
}
