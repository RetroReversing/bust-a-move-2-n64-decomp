#include "common_local_source_201863463564.h"

void func_80003C84(void *);
typedef struct { s16 x, y; } P;
typedef union { s32 w; struct { s16 hi; u16 lo; } h; } Fx;
typedef struct { u8 pad[0x28]; P pos; u8 pad2[0x18]; Fx x, y; s32 dx, dy; } O;
static inline void set(P *v, s16 x, s16 y) { v->x = x; v->y = y; }
static inline s32 negated(s32 v) { return ~v + 1; }
void func_80041F24(O *p) {
    func_80003C84(p);
    p->x.w += p->dx; p->y.w += p->dy;
    if ((p->x.w >> 16) < -0xA0 || (p->x.w >> 16) > 0x90) p->dx = negated(p->dx);
    if ((p->y.w >> 16) < -0x78 || (p->y.w >> 16) > 0x68) p->dy = negated(p->dy);
    set(&p->pos, p->x.w >> 16, p->y.w >> 16);
}
