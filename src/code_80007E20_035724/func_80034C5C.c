#include "common_local_source_201863463370.h"

typedef struct { s16 x, y; } Pos;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }

typedef struct { s32 x, y; } Vec;
typedef struct { s32 unk0, unk4; char pad8[0x14]; s32 unk1C; char pad20[8]; Pos pos; char pad2C[8]; s16 unk34; char pad36[0xA]; Vec unk40; Vec unk48; s16 unk50; } Obj;
void func_80003C84(Obj *);
void func_80065CA4(Obj *);
void func_8000430C(Obj *, s32, void *);
extern s16 D_8007BA9A;
extern Pos D_8007E2D8[];
static inline void setv(Vec *p, s32 x, s32 y) { p->x = x; p->y = y; }

void func_80034C5C(Obj *arg0) {
    Pos p;
    s32 dir;
    s16 x, y;

    if (D_8007BA9A == 0) {
        func_80003C84(arg0);
        switch (arg0->unk34) {
        case 0:
            arg0->unk1C = 0;
            func_80065CA4(arg0);
            arg0->unk50 = -1;
            break;
        case 1:
            setv(&arg0->unk40, arg0->unk40.x + arg0->unk48.x, arg0->unk40.y + arg0->unk48.y);
            set(&arg0->pos, arg0->pos.x + (arg0->unk40.x >> 16), arg0->pos.y + (arg0->unk40.y >> 16));
            arg0->unk40.x &= 0xFFFF;
            arg0->unk40.y &= 0xFFFF;
            x = arg0->pos.x;
            { s32 d = arg0->unk48.y;
            y = arg0->pos.y;
            set(&p, x, y);
            arg0->unk48.y = d - d / 5; }
            if (D_8007E2D8[arg0->unk50].y + 4 < y) {
                arg0->unk48.y = 0;
            }
            dir = (D_8007E2D8[arg0->unk50].x - p.x < 0) ? -1 : 1;
            if ((arg0->unk48.x < 0 ? -1 : 1) != dir) {
                func_8000430C(arg0, 1, 0);
            }
            break;
        }
    }
}
