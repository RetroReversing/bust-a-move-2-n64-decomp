#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct O { struct V *vt; } O; typedef struct V { void *f0; void (*f4)(O *); } V;
typedef struct { char p[0x2C]; s32 a[84]; char q[0x194-0x17C]; s32 x194; s32 b[6]; O *c[10]; s32 x1D8, x1DC, x1E0, x1E4, x1E8, x1EC, x1F0, x1F4, x1F8; s16 n; } T;
void freeSpriteObject(s32); void releaseObject(s32); void destroyLinkedObject(T *); void freeGameBlock(s32); void freeGameBlockObject(s32); void freeObjectChildList(s32);
/* Frees everything owned by a CD sequence state: the four helper objects, the two sprites, the table entries, the ten child objects, the sprite list, then the state itself. */ void freeCdSequenceState(T *seq) { s32 index; freeGameBlock(seq->x1F4); freeGameBlock(seq->x1F0); freeGameBlock(seq->x1EC); freeGameBlock(seq->x1E8); freeSpriteObject(seq->x1E4); freeSpriteObject(seq->x1E0); freeGameBlockObject(seq->x1DC); releaseObject(seq->x1D8); for (index = 0; index < 10; index++) { seq->c[index]->vt->f4(seq->c[index]); } for (index = 0; index < seq->n; index++) { freeGameBlockObject(seq->b[index]); } freeObjectChildList(seq->x194); for (index = 0; index < 84U; index++) { freeSpriteObject(seq->a[index]); } destroyLinkedObject(seq); }

