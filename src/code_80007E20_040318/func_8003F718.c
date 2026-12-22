#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void freeSpriteObject(void *); void destroyLinkedObject(void *); void freeGameBlock(void *); void func_80066424(void *);
typedef struct { u8 p[0x2C]; void *a; void *v[4]; void *z; void *b, *c, *d, *e, *f; } O;
void func_8003F718(O *o) {
    s32 i;
    freeSpriteObject(o->e); freeSpriteObject(o->d); freeSpriteObject(o->c); freeGameBlock(o->b);
    for (i = 0; i < 4; i++) { void **v = o->v; func_80066424(v[i]); }
    func_80066424(o->a);
    destroyLinkedObject(o);
}

