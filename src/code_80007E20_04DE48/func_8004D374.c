#include "common_local_source_201863463771.h"

typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline s32 neg(s32 v) { return ~v + 1; }

typedef struct { s32 x, y; } Vec;
typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[0x14]; Vec unk40; Vec unk48; } Obj;
void func_80003C84(Obj *);
static inline void setv(Vec *p, s32 x, s32 y) { p->x = x; p->y = y; }
void func_8004D374(Obj *arg0) {
    Pos p;

    func_80003C84(arg0);
    setv(&arg0->unk40, arg0->unk40.x + arg0->unk48.x, arg0->unk40.y + arg0->unk48.y);
    set(&arg0->pos, arg0->pos.x + (arg0->unk40.x >> 16), arg0->pos.y + (arg0->unk40.y >> 16));
    arg0->unk40.x &= 0xFFFF;
    arg0->unk40.y &= 0xFFFF;
    set(&p, arg0->pos.x, arg0->pos.y);
    if (p.x < -0x148) {
        s32 d = arg0->unk48.x;
        p.x = -0x290 - p.x;
        arg0->unk48.x = neg(d);
        arg0->unk18->unk4 = 0x800000;
    } else if (p.x >= 0x49) {
        s32 d = arg0->unk48.x;
        p.x = 0x90 - p.x;
        arg0->unk48.x = neg(d);
        arg0->unk18->unk4 = 0;
    }
    if (p.y < -0xE0) {
        s32 d = arg0->unk48.y;
        p.y = -0x1C0 - p.y;
        arg0->unk48.y = neg(d);
    } else if (p.y >= -0x17) {
        s32 d = arg0->unk48.y;
        p.y = -0x30 - p.y;
        arg0->unk48.y = neg(d);
    }
    set(&arg0->pos, p.x, p.y);
}
