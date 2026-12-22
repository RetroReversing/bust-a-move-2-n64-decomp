#include "common_local_source_201863463538.h"

void freeSpriteObject(void *); void destroyLinkedObject(void *); void freeGameBlock(void *); void freeGameBlockObject(void *);
typedef struct { u8 p[0x2C]; void *a; void *v[4]; void *z; void *b, *c, *d, *e, *f; } O;
void func_8003F718(O *o) {
    s32 i;
    freeSpriteObject(o->e); freeSpriteObject(o->d); freeSpriteObject(o->c); freeGameBlock(o->b);
    for (i = 0; i < 4; i++) { void **v = o->v; freeGameBlockObject(v[i]); }
    freeGameBlockObject(o->a);
    destroyLinkedObject(o);
}
