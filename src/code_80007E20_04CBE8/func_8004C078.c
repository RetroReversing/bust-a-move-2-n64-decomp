#include "common_local_source_201863463746.h"

typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline s16 neg(s16 v) { return ~v + 1; }

typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[8]; s16 unk34; char pad36[0xA]; s16 unk40, unk42; } Obj;
void func_80003C84(Obj *);
Obj *func_8004BDE0(void *, s16);
void func_8000430C(Obj *, s32, void *);
void func_80065BC0(s32, Obj *);
s32 func_8005CACC(void);

void func_8004C078(Obj *arg0, s32 arg1) {
    Pos p;
    Obj *o;

    func_80003C84(arg0);
    switch (arg0->unk42) {
    case 0:
        set(&arg0->pos, arg0->pos.x + (arg0->unk40), arg0->pos.y + (0));
        set(&p, arg0->pos.x, arg0->pos.y);
        if (p.x < -0x148) {
            s16 d = arg0->unk40;
            p.x = -0x290 - p.x;
            arg0->unk40 = neg(d);
            arg0->unk18->unk4 = 0x800000;
        } else if (p.x >= 0x49) {
            s16 d = arg0->unk40;
            p.x = 0x90 - p.x;
            arg0->unk40 = neg(d);
            arg0->unk18->unk4 = 0;
        }
        set(&arg0->pos, p.x, p.y);
    case 1:
        if (arg0->unk34 == 0) {
            set(&p, arg0->pos.x, arg0->pos.y);
            if ((func_8005CACC() & 3) == 0 && p.x >= -0xFF && p.x < 0) {
                arg0->unk42 = 1;
                func_8000430C(arg0, 0x10, 0);
                o = func_8004BDE0(arg0->unk1C, arg0->unk40);
                set(&o->pos, p.x, p.y);
                func_80065BC0(arg1, o);
            } else {
                arg0->unk42 = 0;
                func_8000430C(arg0, 0xF, 0);
            }
        }
        break;
    }
}
