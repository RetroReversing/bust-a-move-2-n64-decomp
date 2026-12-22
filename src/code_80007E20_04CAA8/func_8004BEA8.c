#include "common_local_source_201863463744.h"

typedef struct { s16 x, y; } XY;
typedef union { s32 w; struct { s16 hi; u16 lo; } h; } Fix;
typedef struct {
    u8 pad0[0x28];
    XY pos;
    u8 pad2C[8];
    s16 unk34;
    u8 pad36[0xA];
    Fix sub;
    s32 vel;
} Obj;
void func_80003C84(Obj *);
void func_8003576C(Obj *);

static inline void set(XY *v, s16 x, s16 y) { v->x = x; v->y = y; }
static inline s16 negated(s16 v) { return ~v + 1; }

void func_8004BEA8(Obj *o) {
    XY p;
    s32 v;

    func_80003C84(o);
    o->sub.w += o->vel;
    set(&o->pos, o->pos.x + (o->sub.w >> 16), o->pos.y + 0);
    o->sub.w = o->sub.h.lo;
    set(&p, o->pos.x, o->pos.y);
    if (p.x < -0x118) {
        v = ~o->vel + 1;
        p.x = -0x1B8 - p.x;
        o->vel = v;
    }
    if (p.x > 0x18) {
        v = ~o->vel + 1;
        p.x = 0xB8 - p.x;
        o->vel = v;
    }
    if (o->vel != 0) {
        if (o->vel < 0) {
            o->vel += 0x1000;
        } else {
            o->vel -= 0x1000;
        }
    }
    if (o->unk34 == 0) {
        func_8003576C(o);
    }
}
