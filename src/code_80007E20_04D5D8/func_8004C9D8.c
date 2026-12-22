#include "common_local_source_201863463760.h"

void func_80003C84(void *); void func_8003576C(void *);
typedef struct { s16 x, y; } P;
typedef struct { u8 pad[0x28]; P pos; u8 pad2[0x14]; s16 dx; } O;
static inline void set(P *v, s16 x, s16 y) { v->x = x; v->y = y; }
void func_8004C9D8(O *p) {
    P t;
    func_80003C84(p);
    set(&p->pos, p->pos.x + p->dx, p->pos.y);
    set(&t, p->pos.x, p->pos.y);
    if (t.x < -0x130 || t.x > 0x20) func_8003576C(p);
}
