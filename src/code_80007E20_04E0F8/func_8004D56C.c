#include "common_local_source_201863463774.h"

typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline s32 neg(s32 v) { return ~v + 1; }

typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[0x14]; s16 unk40, unk42, unk44; } Obj;
void func_80003C84(Obj *);
s32 func_8005CACC(void);
s32 func_8005C9F0(s32);
s32 func_8005C9D0(s32);
void func_8004D56C(Obj *arg0) {
    Pos p;
    s32 a;

    func_80003C84(arg0);
    switch (arg0->unk44) {
    case 0:
        if ((func_8005CACC() & 0x1F) == 0) {
            a = (func_8005CACC() & 3) << 10;
            arg0->unk40 = func_8005C9F0(a) / 0x1000;
            arg0->unk42 = func_8005C9D0(a) / 0x1000;
            if (arg0->unk40 > 0) {
                arg0->unk18->unk4 = 0x800000;
            } else if (arg0->unk40 < 0) {
                arg0->unk18->unk4 = 0;
            }
            arg0->unk44 = 1;
        }
        break;
    case 1:
        set(&arg0->pos, arg0->pos.x + (arg0->unk40), arg0->pos.y + (arg0->unk42));
        set(&p, arg0->pos.x, arg0->pos.y);
        if (p.x < -0x148) {
            p.x = -0x290 - p.x;
        } else if (p.x >= 0x49) {
            p.x = 0x90 - p.x;
        }
        if (p.y < -0x140) {
            p.y = -0x280 - p.y;
        } else if (p.y >= -0x17) {
            p.y = -0x30 - p.y;
        }
        set(&arg0->pos, p.x, p.y);
        if ((func_8005CACC() & 0x1F) == 0) {
            arg0->unk44 = 0;
        }
        break;
    }
}
