#include "common_local_source_201863463538.h"

void func_8003252C(void *); void func_8003CF88(void *); void func_80065B60(void *); void func_80066424(void *);
typedef struct { u8 p[0x2C]; void *a; void *v[4]; void *z; void *b, *c, *d, *e, *f; } O;
void func_8003F718(O *o) {
    s32 i;
    func_8003252C(o->e); func_8003252C(o->d); func_8003252C(o->c); func_80065B60(o->b);
    for (i = 0; i < 4; i++) { void **v = o->v; func_80066424(v[i]); }
    func_80066424(o->a);
    func_8003CF88(o);
}
