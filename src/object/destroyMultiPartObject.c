#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void freeSpriteObject(void *); void destroyLinkedObject(void *); void freeGameBlock(void *); void freeGameBlockObject(void *);
typedef struct { u8 p[0x2C]; void *a; void *v[4]; void *z; void *b, *c, *d, *e, *f; } O;
/* Frees the object's sprite and block handles and its four slot objects, then destroys the linked object. */ void destroyMultiPartObject(O *o) {
    s32 i;
    freeSpriteObject(o->e); freeSpriteObject(o->d); freeSpriteObject(o->c); freeGameBlock(o->b);
    for (i = 0; i < 4; i++) { void **v = o->v; freeGameBlockObject(v[i]); }
    freeGameBlockObject(o->a);
    destroyLinkedObject(o);
}

