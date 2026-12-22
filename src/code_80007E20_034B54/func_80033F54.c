#include "common_local_source_201863463348.h"

typedef struct { u16 x, y; } Pair;
extern s16 D_8007BA9A;
extern Pair D_8007E118[];
extern s16 D_8007E13C[];

typedef struct {
    u8 pad0[0x14];
    u16 x;
    u16 y;
} Spr;

typedef struct {
    s32 pad0;
    s32 counter;
    u8 pad8[0x10];
    Spr *spr;
    u8 pad1C[0x34];
    s16 frame;
    s16 mode;
} Obj;

void func_80033F54(Obj *o) {
    s32 c;

    if (D_8007BA9A == 0) {
        c = ++o->counter;
        if (o->mode != 0 || o->frame >= 8) {
            
            o->spr->x = D_8007E118[D_8007E13C[c % 8]].x;
            o->spr->y = D_8007E118[D_8007E13C[c % 8]].y;
        } else {
            o->spr->x = D_8007E118[o->frame].x;
            o->spr->y = D_8007E118[o->frame].y;
        }
    }
}
